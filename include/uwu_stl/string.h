#pragma once
namespace uwu
{
class string
{
public:
	string();
	string(const char*);
	string(const string&);
	string(string&&) noexcept;
	~string();

	int size();

	const char* c_str() const noexcept;

private:
	char* data_;
};
}