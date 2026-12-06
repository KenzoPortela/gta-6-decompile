#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aea520_33 s_14001b020_1
#define s_141aea520_34 s_1400095e0_35
#define s_141aea650_0 s_14004cb50_0
#define s_141aea6a0_33 s_14004cba0_33
#define s_141aea6a0_34 s_14001b020_1
#define s_141aea750_32 s_140001550_32
#define s_141aea750_33 s_140003a10_33
#define s_141aea750_34 s_140003fc0_33
#define s_141aea750_35 s_140003a10_33

struct s_141aea6a0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aea6a0_0) == 16, "");
struct s_141aea6a0_32 {
    uint8_t _pad_0x0[1424];
    uint64_t f0x590_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aea6a0_32) == 1432, "");
#define s_141aea650_2 class_1465433d0
#define s_141aea520_32 class_146628a10

struct class_1465433d0;
struct s_14004cb50_0;
#define s_141aea650_2 class_1465433d0
struct class_1465433d0;
struct s_141aea6a0_0;

extern const uint8_t g_1465433d0[];

uint64_t sub_141aea520(void *a1, uint64_t a2, uint32_t a3, struct class_1465433d0 *a4);
uint64_t sub_141aea650(struct s_141aea650_0 *a1, uint64_t a2, struct s_141aea650_2 *a3);
void sub_141aea6a0(struct s_141aea6a0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
