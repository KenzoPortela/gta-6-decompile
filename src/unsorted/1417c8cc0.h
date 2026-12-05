#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417c8cc0_1 s_1409ac7a0_0
#define s_1417c8cc0_32 s_140001550_32
#define s_1417c8cc0_33 s_140001440_32
#define s_1417c8cc0_34 s_14005bce0_43
#define s_1417c8cc0_35 s_140001440_32
#define s_1417c8cc0_36 s_14005bce0_43
#define s_1417c8cc0_39 s_140003a10_33
#define s_1417c8cc0_40 s_140003a10_33
#define s_1417c8cc0_41 s_140003a10_33
#define s_1417c9030_0 s_1403e5690_33
#define s_1417c90a0_1 s_1417c90a0_0
#define s_1417c90a0_32 s_140001550_32
#define s_1417c90a0_33 s_140003a10_33
#define s_1417c90a0_34 s_140003fc0_33
#define s_1417c90a0_35 s_140003a10_33
#define s_1417c90a0_36 s_140003a10_33
#define s_1417c90a0_37 s_140003a10_33
#define s_1417c90a0_38 s_140003a10_33
#define s_1417c90a0_39 s_140003a10_33
#define s_1417c90a0_40 s_140003a10_33
#define s_1417c90a0_41 s_140003a10_33

struct s_1417c8cc0_0 {
    uint8_t _pad_0x0[22248];
    uint64_t f0x56e8_64;
    uint32_t f0x56f0_32;
    uint8_t _pad_0x56f4[4];
    uint32_t f0x56f8_32;
    uint8_t _pad_0x56fc[3];
    uint8_t f0x56ff_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c8cc0_0) == 22272, "");
struct s_1417c8cc0_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[312];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c8cc0_37) == 328, "");
struct s_1417c8cc0_38 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[160];
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[96];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c8cc0_38) == 328, "");
struct s_1417c90a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c90a0_0) == 80, "");

struct s_1417c8cc0_0;
struct s_1409ac7a0_0;
struct s_1403e5690_33;
struct s_1417c90a0_0;
struct s_1417c90a0_0;

extern uint64_t g_147c2f5a0;
extern uint32_t g_14a9519f0;
extern uint32_t g_14a9519f4;

void sub_1417c8cc0(struct s_1417c8cc0_0 *a1, struct s_1417c8cc0_1 *a2);
uint64_t sub_1417c9020(void *a1);
float sub_1417c9030(struct s_1417c9030_0 *a1);
struct s_1417c90a0_0 *sub_1417c90a0(struct s_1417c90a0_0 *a1, struct s_1417c90a0_1 *a2);

#ifdef __cplusplus
}
#endif
