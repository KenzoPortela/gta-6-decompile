#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a1fa30_1 s_1400016d0_33
#define s_141a1fa30_0 s_140073760_0
#define s_141a1fa60_32 s_1400065c0_32
#define s_141a1faa0_32 s_140001550_32
#define s_141a1faa0_33 s_140003a10_33
#define s_141a1faa0_37 s_140068c00_35
#define s_141a1faa0_38 s_140003a10_33
#define s_140074070_0 s_1400016d0_33

struct s_141a1faa0_34 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1faa0_34) == 128, "");
struct s_141a1faa0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1faa0_35) == 48, "");
struct s_141a1faa0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1faa0_36) == 24, "");

struct class_146326f60;
struct s_1400016d0_33;
struct s_140073760_0;
struct s_1400016d0_33;

extern const uint8_t g_146722c90[];

void sub_141a1fa30(struct s_141a1fa30_0 *a1, struct s_141a1fa30_1 *a2, uint8_t a3);
void sub_141a1fa60(void *a1, struct s_140074070_0 *a2);
int32_t sub_141a1faa0(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
