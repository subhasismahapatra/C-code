origin  https://github.com/subhasismahapatra/C-code.git (fetch)
origin  https://github.com/subhasismahapatra/C-code.git (push)
PS C:\Users\subha\OneDrive\Desktop\code> git branch -M main
PS C:\Users\subha\OneDrive\Desktop\code> git branch 
* main
PS C:\Users\subha\OneDrive\Desktop\code> git push -u origin main 
info: please complete authentication in your browser...
To https://github.com/subhasismahapatra/C-code.git
 ! [rejected]        main -> main (fetch first)
error: failed to push some refs to 'https://github.com/subhasismahapatra/C-code.git'
hint: Updates were rejected because the remote contains work that you do not
hint: have locally. This is usually caused by another repository pushing to
hint: the same ref. If you want to integrate the remote changes, use
hint: 'git pull' before pushing again.
hint: See the 'Note about fast-forwards' in 'git push --help' for details.
PS C:\Users\subha\OneDrive\Desktop\code> git push -u origin main 
To https://github.com/subhasismahapatra/C-code.git
 ! [rejected]        main -> main (fetch first)
error: failed to push some refs to 'https://github.com/subhasismahapatra/C-code.git'
hint: Updates were rejected because the remote contains work that you do not
hint: have locally. This is usually caused by another repository pushing to
hint: the same ref. If you want to integrate the remote changes, use
hint: 'git pull' before pushing again.
hint: See the 'Note about fast-forwards' in 'git push --help' for details.
PS C:\Users\subha\OneDrive\Desktop\code> git fetch origin main
remote: Enumerating objects: 12, done.
remote: Counting objects: 100% (12/12), done.
remote: Compressing objects: 100% (8/8), done.
remote: Total 12 (delta 2), reused 0 (delta 0), pack-reused 0 (from 0)
Unpacking objects: 100% (12/12), 3.57 KiB | 17.00 KiB/s, done.
From https://github.com/subhasismahapatra/C-code
 * branch            main       -> FETCH_HEAD
 * [new branch]      main       -> origin/main
PS C:\Users\subha\OneDrive\Desktop\code> git push -u origin main 
To https://github.com/subhasismahapatra/C-code.git
 ! [rejected]        main -> main (non-fast-forward)
error: failed to push some refs to 'https://github.com/subhasismahapatra/C-code.git'
hint: Updates were rejected because the tip of your current branch is behind
hint: its remote counterpart. If you want to integrate the remote changes,
hint: use 'git pull' before pushing again.
hint: See the 'Note about fast-forwards' in 'git push --help' for details.
PS C:\Users\subha\OneDrive\Desktop\code> git branch
* main
PS C:\Users\subha\OneDrive\Desktop\code> git pull origin main 
From https://github.com/subhasismahapatra/C-code
 * branch            main       -> FETCH_HEAD
fatal: refusing to merge unrelated histories
PS C:\Users\subha\OneDrive\Desktop\code> git push -u origin main 
To https://github.com/subhasismahapatra/C-code.git
 ! [rejected]        main -> main (non-fast-forward)
error: failed to push some refs to 'https://github.com/subhasismahapatra/C-code.git'
hint: Updates were rejected because the tip of your current branch is behind
hint: its remote counterpart. If you want to integrate the remote changes,
hint: use 'git pull' before pushing again.
hint: See the 'Note about fast-forwards' in 'git push --help' for details.
PS C:\Users\subha\OneDrive\Desktop\code> git pull 
There is no tracking information for the current branch.
Please specify which branch you want to merge with.
See git-pull(1) for details.

    git pull <remote> <branch>

If you wish to set tracking information for this branch you can do so with:

    git branch --set-upstream-to=origin/<branch> main

PS C:\Users\subha\OneDrive\Desktop\code> git pull origin main    
From https://github.com/subhasismahapatra/C-code
 * branch            main       -> FETCH_HEAD
fatal: refusing to merge unrelated histories
PS C:\Users\subha\OneDrive\Desktop\code> git branch feat
PS C:\Users\subha\OneDrive\Desktop\code> git branch  
  feat
* main
PS C:\Users\subha\OneDrive\Desktop\code> git checkout feat
Switched to branch 'feat'
PS C:\Users\subha\OneDrive\Desktop\code> git state
git: 'state' is not a git command. See 'git --help'.

The most similar command is
        stage
PS C:\Users\subha\OneDrive\Desktop\code> git status
On branch feat
nothing to commit, working tree clean
PS C:\Users\subha\OneDrive\Desktop\code> git push -u origin main --force
Enumerating objects: 225, done.
Counting objects: 100% (225/225), done.
Delta compression using up to 12 threads
Compressing objects: 100% (222/222), done.
Writing objects: 100% (225/225), 1.21 MiB | 534.00 KiB/s, done.
Total 225 (delta 97), reused 0 (delta 0), pack-reused 0 (from 0)
remote: Resolving deltas: 100% (97/97), done.
To https://github.com/subhasismahapatra/C-code.git
 + 476b441...9bedec4 main -> main (forced update)
branch 'main' set up to track 'origin/main'.
PS C:\Users\subha\OneDrive\Desktop\code> git checkout main
Switched to branch 'main'
Your branch is up to date with 'origin/main'.
PS C:\Users\subha\OneDrive\Desktop\code> 
 *  History restored 

PS C:\Users\subha\OneDrive\Desktop\code> 











