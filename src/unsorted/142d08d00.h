#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d08d00_0 s_1400016d0_33
#define s_142d08d00_2 s_1400032a0_0
#define s_142d08d00_3 s_140088f00_0
#define s_142d08d00_32 s_140001550_32
#define s_142d08d00_34 s_140003340_34
#define s_142d08d00_36 s_140003a10_33
#define s_142d08d00_37 s_14000bb80_33
#define s_142d08d00_39 s_140088f00_0
#define s_142d08d00_40 s_14112f7d0_32
#define s_142d08d00_41 s_140001550_33
#define s_142d08d00_43 s_140014c20_0
#define s_142d09060_0 s_140006c10_32

struct s_142d08d00_33 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d08d00_33) == 1624, "");
struct s_142d08d00_35 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[8];
    uint64_t f0x8a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d08d00_35) == 2224, "");
struct s_142d08d00_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d08d00_38) == 24, "");
struct s_142d08d00_42 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d08d00_42) == 96, "");

struct s_1400016d0_33;
struct s_1400032a0_0;
struct s_140088f00_0;
struct s_140006c10_32;

extern uint32_t g_14a951c7c;
extern uint64_t g_14a951c80;

int8_t sub_142d08d00(struct s_142d08d00_0 *a1, uint64_t a2, struct s_142d08d00_2 *a3, struct s_142d08d00_3 *a4);
void sub_142d09050(void *a1);
void sub_142d09060(struct s_142d09060_0 *a1, void *a2);
void sub_142d09080(void *a1);

#ifdef __cplusplus
}
#endif
