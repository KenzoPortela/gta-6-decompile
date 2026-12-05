#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417c53c0_34 s_1400016d0_33
#define s_1417c53c0_32 s_140001550_32
#define s_1417c53c0_33 s_140001440_34
#define s_1417c53c0_35 s_140002320_36
#define s_1417c53c0_36 s_140001440_34
#define s_1417c53c0_39 s_140003a10_33
#define s_1417c53c0_40 s_140003fc0_33
#define s_1417c53c0_41 s_140014c20_0

struct s_1417c53c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[9712];
    uint32_t f0x2600_32;
    uint32_t f0x2604_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c53c0_0) == 9736, "");
struct s_1417c53c0_37 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c53c0_37) == 1096, "");
struct s_1417c53c0_38 {
    uint8_t _pad_0x0[1464];
    uint64_t f0x5b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c53c0_38) == 1472, "");
struct s_1417c53c0_42 {
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c53c0_42) == 25, "");
struct s_1417c57c0_32 {
    uint8_t _pad_0x0[1670];
    uint8_t f0x686_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c57c0_32) == 1671, "");

struct s_1417c53c0_0;

extern uint32_t g_1492def40;
extern uint32_t g_1492def44;

void sub_1417c53c0(struct s_1417c53c0_0 *a1);
int8_t sub_1417c57c0(uint64_t a1);

#ifdef __cplusplus
}
#endif
