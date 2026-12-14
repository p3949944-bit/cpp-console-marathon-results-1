#include "pch.h"
#include "CppUnitTest.h"
#include "../main-project/members-results.h"
#include "../main-project/processing.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

static members_results make_result(int sh, int sm, int ss, int fh, int fm, int fs)
{
    members_results r = {};
    r.start.hours = sh;
    r.start.minutes = sm;
    r.start.seconds = ss;
    r.finish.hours = fh;
    r.finish.minutes = fm;
    r.finish.seconds = fs;
    return r;
}

namespace unittestproject
{
    TEST_CLASS(unittestproject)
    {
    public:
        TEST_METHOD(DifferentStartTimes)
        {
            members_results a = make_result(9, 0, 0, 11, 45, 0);
            members_results b = make_result(9, 30, 0, 12, 0, 0);
            members_results c = make_result(9, 0, 0, 12, 10, 0);
            members_results* results[] = { &a, &b, &c };
            Assert::AreEqual(9000, process(results, 3));  
        }

        TEST_METHOD(BestIsLast)
        {
            members_results a = make_result(9, 0, 0, 12, 0, 0);
            members_results b = make_result(9, 59, 50, 12, 30, 5);
            members_results* results[] = { &a, &b };
            Assert::AreEqual(9015, process(results, 2));  
        }

        TEST_METHOD(OneMember)
        {
            members_results a = make_result(10, 0, 0, 13, 5, 7);
            members_results* results[] = { &a };
            Assert::AreEqual(11107, process(results, 1));  
        }
    };
}