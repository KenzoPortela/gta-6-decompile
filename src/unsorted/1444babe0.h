#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444bacb0_33 s_1443c69c0_0
#define s_1444babe0_32 s_140040120_33
#define s_1444bacb0_32 s_140001550_32
#define s_1444bacb0_34 s_1444b9810_34
#define s_1444bacb0_35 s_140003a10_33
#define s_1444bacb0_36 s_140003a10_33
#define s_1444bacb0_37 s_140095400_0
#define s_1444bacb0_38 s_140003a10_33
#define s_1444bacb0_39 s_140003a10_33
#define s_1444bacb0_40 s_140003a10_33

struct s_1444bacb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444bacb0_0) == 40, "");

struct s_1444bacb0_0;

extern const uint8_t g_146623740[];

uint64_t sub_1444babe0(void *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7);
uint64_t sub_1444bacb0(struct s_1444bacb0_0 *a1, void *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
