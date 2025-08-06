//#include<iostream>
//#include<glad/glad.h>
//#include<GLFW/glfw3.h>
//
//
//
//// must change to main for this to run 
//int main1()
//{
//	// Intialize GLFW
//	glfwInit();
//	
//	//GLFW version information (forced)
//	glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
//	glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
//	glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
//	
//	//GLFW window parameters
//	GLFWwindow* window = glfwCreateWindow(800, 800, "YoutubeOpenGL", NULL, NULL);
//	
//	//if wondow does not open
//	if (window == NULL)
//	{
//		std::cout << "Failed to create GLFW window" << std::endl;
//		glfwTerminate();
//		return -1;
//
//	}
//
//	//calls window
//	glfwMakeContextCurrent(window);
//
//	//loads GLAD so it configures OPENGL
//	gladLoadGL();
//	
//	//specifies OPENGL window dimensions
//	glViewport(0, 0, 800, 800);
//	//set background color
//	glClearColor(0.07f, 0.13f, 0.17f, 1.0f);
//	//Clears the back buffer and assigns the new color to it
//	glClear(GL_COLOR_BUFFER_BIT);
//	//swaps the rear and front buffers to show new color
//	glfwSwapBuffers(window);
//	//Main while loop
//	while (!glfwWindowShouldClose(window))
//	{
//		//Polls all GLFW events
//		glfwPollEvents();
//	}
//
//	//delets window before program ends
//	glfwDestroyWindow(window);
//	//ends GLFW
//	glfwTerminate();
//	return 0;
//}