#pragma once
#include "GLFW/glfw3.h"
#include<string>
#include<vector>

struct View
{

};

struct Window
{
	GLFWwindow* window;
	std::vector<View*> views;
};

/*
	Manages Windows and Subviews
	Allows the creation and deletion of Windows and split views
*/
class ScreenManager
{
public:
	bool init();
private:
	std::vector<Window> windows;
};

