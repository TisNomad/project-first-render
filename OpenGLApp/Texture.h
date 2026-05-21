#pragma once

#include <GL\glew.h>

#include "stb_image.h"
#include <string>

class Texture
{
public:
	Texture();
	[[deprecated]] Texture(const std::string& fileLoc);
	Texture(const char* fileLoc);

	bool LoadTexture();
	bool LoadTextureA();
	void UseTexture();
	void ClearTexture();

	~Texture();

private:
	GLuint textureID;
	int width, height, bitDepth;

	const char* fileLocation;
};

