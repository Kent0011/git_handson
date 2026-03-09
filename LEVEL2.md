# レベル2: 変更をコミットして push する

レベル2では、ローカルでコードを変更し、**2 回コミット**したあと、  
それらを **`git push` でリモートに送信する**ところまでを体験します。

---

## このレベルでできるようになること

- 作業用ブランチを作成できる
- 既存の C ファイル（`main.c`）のバグを修正してコミットできる
- 新しい C ファイルを作成してコミットできる
- 2 つのコミットを含むブランチを **1 回の `git push`** でリモートに送信できる

---

## 前提

- レベル1を完了している（`git clone` 済みで、このリポジトリのディレクトリにいる）
- `git status` の結果が読める

---

## STEP 1. 作業用ブランチを作成する

`main` ブランチ上で直接作業せず、**自分専用のブランチ** を作成して作業します。

ブランチ名の例:

- `feature/<GitHubユーザー名>`
- `practice/<GitHubユーザー名>`

例として、GitHub ユーザー名が `alice` の場合:

```bash
git checkout -b feature/alice
```

`git status` を実行し、`On branch feature/alice` のように表示されていれば切り替え成功です。

---

## STEP 2. 1 回目のコミット: 既存の C ファイルを修正する

このステップでは、既存の C ファイル `main.c` のバグ修正に取り組みます。

### 2-1. ファイルを開いて内容を確認する

エディタで `main.c` を開き、`add` 関数の実装を確認してください。

関数の中で、本来は足し算をしたいのに **減算になっている箇所** が見つかるはずです。

### 2-2. コードを修正する

- `add` 関数が **正しく 2 つの数値の足し算を行う** ように修正してください。
- 修正後、次のコマンドで変更内容を確認します。

```bash
git diff
```

`main.c` に対して、`-` 行と `+` 行の差分が表示されれば OK です。

### 2-3. 変更をステージングして 1 回目のコミットを作成

```bash
git add main.c
git status
```

`Changes to be committed:` に `main.c` が表示されていればステージング成功です。

続いてコミットを作成します。

```bash
git commit -m "Fix bug in add function"
```

---

## STEP 3. 2 回目のコミット: 新しい C ファイルを作成する

次に、新しい C ファイル `practice_<your-github-username>.c` を作成し、2 回目のコミットを行います。

GitHub ユーザー名が `alice` の場合、ファイル名は `practice_alice.c` となります。

### 3-1. 新しいファイルを作成する

```bash
touch practice_<your-github-username>.c
```

エディタで開き、以下のようなシンプルな内容を追加してください（自由にアレンジ可）。

```c
#include <stdio.h>

int main(void) {
    printf("Hello from <your-github-username>!\\n");
    return 0;
}
```

保存したら、`git status` で新しいファイルが「Untracked files」として表示されていることを確認します。

### 3-2. 差分を確認してステージングする

```bash
git diff
```

新しく追加した `practice_<your-github-username>.c` の内容が `+` 行で表示されれば OK です。

その後、ステージングします。

```bash
git add practice_<your-github-username>.c
git status
```

### 3-3. 2 回目のコミットを作成する

```bash
git commit -m "Add practice program for <your-github-username>"
```

---

## STEP 4. ブランチをリモートにプッシュする（git push）

ここまでで 2 つのコミットができたので、それらを **`git push`** でリモートに送信します。

※ 初めてのブランチは `-u origin` 付きで実行します。

```bash
git push -u origin feature/<your-github-username>
```

（ブランチ名は STEP 1 で作成したものに合わせてください）

成功すると、GitHub 上にあなたのブランチが作成されます。

---

## 次のステップ（レベル3へ）

レベル3では、次の内容を学びます。

- GitHub 上で Pull Request（PR）を作成する
- PR がマージされたあとの `git pull` によるローカル反映

続きは `LEVEL3.md` を参照してください。

