#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14563da70_0 s_14563d650_0
#define s_14563da70_32 s_140003fc0_36
#define s_14563da70_33 s_140003fc0_36
#define s_145614dd0_1 s_145614dd0_0

struct s_14563da70_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14563da70_2) == 16, "");
struct s_14563da70_3 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14563da70_3) == 16, "");

struct s_145614dd0_0;
struct s_14563d650_0;
struct s_14563da70_2;
struct s_14563da70_3;

struct s_14563da70_0 *sub_14563da70(struct s_14563da70_0 *a1, struct s_145614dd0_1 *a2, struct s_14563da70_2 *a3, struct s_14563da70_3 *a4);

#ifdef __cplusplus
}
#endif
