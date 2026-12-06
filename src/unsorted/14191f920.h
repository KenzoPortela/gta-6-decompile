#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14191f920_33 s_14001b020_1
#define s_14191fa90_0 s_14004cb50_0
#define s_14191fae0_32 s_1402a8140_32
#define s_14191fb20_33 s_14004cba0_33
#define s_14191fb20_34 s_14001b020_1
#define s_14191fb70_32 s_140001550_32
#define s_14191fb70_33 s_140003a10_33
#define s_14191fb70_34 s_140003fc0_33

struct s_14191fb20_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191fb20_0) == 16, "");
struct s_14191fb20_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191fb20_32) == 208, "");
#define s_14191fa90_2 class_14650fe80
#define s_14191f920_32 class_146628a10

struct class_14650fe80;
struct s_14004cb50_0;
#define s_14191fa90_2 class_14650fe80
struct class_14650fe80;
struct s_14191fb20_0;

extern const uint8_t g_14650fe80[];

uint64_t sub_14191f920(void *a1, uint64_t a2, uint32_t a3, struct class_14650fe80 *a4);
uint64_t sub_14191fa90(struct s_14191fa90_0 *a1, uint64_t a2, struct s_14191fa90_2 *a3);
void sub_14191fb20(struct s_14191fb20_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
