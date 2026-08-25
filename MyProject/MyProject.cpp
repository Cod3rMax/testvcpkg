#include <iostream>
#include <cpr/cpr.h>

using namespace std;

int main()
{
    cpr::Response r = cpr::Get(cpr::Url{ "https://api.github.com/repos/libcpr/cpr/contributors" },
        cpr::Authentication{ "user", "pass", cpr::AuthMode::BASIC },
        cpr::Parameters{ {"anon", "true"}, {"key", "value"} });
    r.status_code;                  // 200
    r.header["content-type"];       // application/json; charset=utf-8
    cout << r.text;
	return 0;
}
