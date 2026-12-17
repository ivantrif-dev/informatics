from setuptools import setup, Extension

module = Extension("vec", sources=["vec.cpp"])

setup(
    name="vec",
    version="1.0",
    ext_modules=[module],
)
