#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145108e30_1 s_1400065c0_32
#define s_145108e40_2 s_14012e780_1
#define s_145108e40_32 s_140f9e800_32
#define s_145108e40_33 s_140003340_34

struct s_145108e40_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145108e40_1) == 16, "");
#define s_145108e40_0 class_1466d2250

struct class_1466d2250;
struct s_1400065c0_32;
struct s_145108e40_1;
struct s_14012e780_1;

uint64_t sub_145108e40(struct class_1466d2250 *a1, struct s_145108e40_1 *a2, struct s_145108e40_2 *a3);

#ifdef __cplusplus
}
#endif
