#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a18200_0 s_141a0b200_32
#define s_142a18580_1 s_141a0b200_32
#define s_142a18580_32 s_141a0b200_32
#define s_142a188c0_0 s_141a0b200_32
#define s_142a188c0_1 s_141a0b200_32
#define s_142a18cc0_0 s_141a0bba0_0
#define s_142a18cc0_1 s_141a0bba0_0
#define s_142a18dd0_3 s_140057970_32
#define s_141a0bba0_0 s_140003fc0_0

struct s_142a18580_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a18580_0) == 16, "");

struct s_141a0b200_32;
struct s_142a18580_0;
struct s_141a0b200_32;
struct s_141a0b200_32;
struct s_141a0b200_32;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140057970_32;

void sub_142a17ed0(void *a1, void *a2);
void sub_142a18200(struct s_142a18200_0 *a1, void *a2);
struct s_142a18580_0 *sub_142a18580(struct s_142a18580_0 *a1, struct s_142a18580_1 *a2, void *a3);
void sub_142a188c0(struct s_142a188c0_0 *a1, struct s_142a188c0_1 *a2);
void sub_142a18cc0(struct s_142a18cc0_0 *a1, struct s_142a18cc0_1 *a2);
void sub_142a18dd0(void *a1, int64_t a2, uint64_t a3, struct s_142a18dd0_3 *a4);

#ifdef __cplusplus
}
#endif
