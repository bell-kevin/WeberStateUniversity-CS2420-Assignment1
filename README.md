# Assignment 1 - Stacks

I will be utilizing GitHub classroom and CMake to assist you in your development. This is the first time I've attempted this, and so please reach out if you run into any confusing parts. I want to refine this process wherever possible.

The goal is for your workflow to use the following steps:

    1. Accept an assignment via GitHub.
    
    2. Use your IDE (or some Git tool) to download the assignment (via a git clone).
    
    3. Your IDE then automatically configures the assignment for you, perhaps after specifying some small options.
    
    4. The assignment has the PDF in it for instructions.
    
    5. You edit the .cpp file, then build and run until it passes all tests.
    
    6. You commit and push/sync when done.
    
    7. Check one more test. Let GitHub also run your program to double check for some other errors. If something didn't work, you have a bug to fix.  Go back to step 5.
    
    8. Upon completion, send me the URL of the GitHub pull request.
    
    9. My student grader or myself grades it according to the rubric.

To begin:

Obtain and install the following:

CMake: https://cmake.org/download/

Links to an external site.

Git: https://git-scm.com/downloads

Links to an external site.

Create a GitHub account under your Weber email account if you don't already have one (https://github.com/

Links to an external site.)

Next, accept the assignment:  https://classroom.github.com/a/NPEssM3s

Links to an external site.

Visual Studio Code users:

Click on extensions in the left sidebar. Install the following:

    C/C++ from Microsoft
    C/C++ Extension Pack from Microsoft
    C/C++ Themese from Microsoft
    CMake Tools from Microsoft
    A PDF reader, such as vscode-pdf from tomoki1207

Once you have installed those, you won't need to install them again. 

Click on "Clone Git Repository". Put in the link to your GitHub Classroom repo that was previously generated for you when you accepted the assignment.  Select a folder somewhere on your computer in which to clone. This will clone the repository to your computer.

Visual Studio Code will download the files. It will then ask if you want Open or Open in New Window. Either is fine (I prefer Open). 

You should see that CMake auto detects and configures the project. During this process, you should be prompted to choose a compiler kit. This will be different depending on your OS, and it could be several. Any you pick should work.

Click on the pages in the top left, then src, then stacks.cpp to begin editing.

From here on out, the blue bar at the bottom will be your friend. It manages git, building, debugging, and testing. Do not use the F5  or Run -> Start Debugging approach, it will not work. Instead, in the blue bar, click on Build. If that works, then you can click on the bug icon in that blue bar to start debugging. 

To commit code, in the left sidebar you will see a Source Control icon. Click on that. You can choose files to commit to your repo. Put in a comment, save that, and close.  You can then choose to sync.  (If needed, the sync button in the blue bar on the bottom will also work.)

When all tests work, be sure to commit and sync.

Visual Studio 2022 users:

Open startup, you are given options. On the right is "Clone a Repository." Choose that.  Put in the link to your GitHub Classroom repo that was previously generated for you when you accepted the assignment. Select a folder somewhere on your computer in which to clone. Click Clone. This will clone the repository to your computer.

Visual Studio will download the files. Click on the Solution Explorer when complete.  You may see a CMake in Visual Studio page pop up. Close it.

Open the Solution Explorer.  Open src, then stacks.cpp to begin editing.

Test that it builds. In the top menu, click Build -> Build All.  Ensure it builds correctly.

A slightly tricky part is debugging. Initially Visual Studio 2022 doesn't know what to debug. In the green triangle debug button area, there should be a small drop down button to the right. Click on that and select the compiled file. Now you can correctly click on the green triangle button to debug and run the application.

To commit code, use the Git menu option at the top of the screen. Commit or Stash and Sync are the two options you will use most.  Input comments where necessary. 

When all tests work, be sure to commit and sync.

CLion users:

Free with your Weber Account (From CLion's license screen, it takes you to a web page to register.  Use the Google option, not the username and password option. Use your Weber account here.)

Start by choosing the button "Get from VCS". Put in the link to your GitHub Classroom repo that was previously generated for you when you accepted the assignment. Select a folder somewhere on your computer in which to clone. Click Clone. You may need to log into GitHub and authorize JetBrains.

Trust the organization. CLion now opens the Project Wizard.  Choose a compiler toolchain in the left sidebar. Click Next. Use the debug options. Click Next.

CLion may take a bit to of CPU power configure your project here. 

In the project, open src, then stacks.cpp to begin editing. 

In the top right, use the bug icon for debugging. 

In the top right, the Git arrows and checkboxes for committing, pushing, and pulling.

Note that you can also go to the Edit Configurations drop down, scroll to the bottom to the All CTest option.  Click the green play button, and you should see a test window appear indicating the status of your tests.

When all tests work, be sure to commit and sync.

XCode users:

Any Mac user, please help me here, I don't know this process. We can do a Discord video chat to work on it together

Linux command line users:

You chose this route. You are smart enough. You know what to do.

Clone the git repo (Git has its own custom account management system, your GitHub password won't work, follow instructions here as given to you)

Go into that folder, run: cmake -S . -B build

cd build

Use this to build: make

Edit your program. Rerun make to rebuild. Run the binary it creates

Another way to see if your tests work: make test

A way to check for memory leaks: make valgrind

When done, commit and push.

-----

Submission

Upon your final commit and push, check one more test.  Go to your GitHub repo on github.com. Click on the Actions tab, and then autoGrader.  Ensure everything worked. If something didn't work, you have a bug to fix.  (The bug may be due to uninitialized variables, memory leaks, or using non-standard C++ that one compiler accepted but another didn't.)

Upon completion, send me the URL of the GitHub pull request. This gives me your code so I can view it. In github.com, click on the Pull Requests tab, then click on the link (should be labeled Feedback). That link should have the URL of your github repo URL concatenated with /pull/1. I just need the full URL. Submit that URL here.


== We're Using GitHub Under Protest ==

This project is currently hosted on GitHub.  This is not ideal; GitHub is a
proprietary, trade-secret system that is not Free and Open Souce Software
(FOSS).  We are deeply concerned about using a proprietary system like GitHub
to develop our FOSS project. I have a [website](https://bellKevin.me) where the
project contributors are actively discussing how we can move away from GitHub
in the long term.  We urge you to read about the [Give up GitHub](https://GiveUpGitHub.org) campaign 
from [the Software Freedom Conservancy](https://sfconservancy.org) to understand some of the reasons why GitHub is not 
a good place to host FOSS projects.

If you are a contributor who personally has already quit using GitHub, please
email me at **bellKevin@pm.me** for how to send us contributions without
using GitHub directly.

Any use of this project's code by GitHub Copilot, past or present, is done
without our permission.  We do not consent to GitHub's use of this project's
code in Copilot.

![Logo of the GiveUpGitHub campaign](https://sfconservancy.org/img/GiveUpGitHub.png)
