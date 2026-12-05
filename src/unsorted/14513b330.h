#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14513b330_0 s_1400016d0_33
#define s_14513b330_36 s_14000e2a0_36
#define s_14513b330_1 s_1402f7630_32
#define s_14513b330_32 s_14025d7f0_35
#define s_14513b330_34 s_14180c780_34
#define s_14513b330_37 s_14025d7f0_36
#define s_14513b850_32 s_140057c80_38

struct s_14513b330_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[412];
    uint32_t f0x270_32;
    uint8_t _pad_0x274[64];
    uint8_t f0x2b4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14513b330_33) == 693, "");
struct s_14513b330_35 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[16];
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14513b330_35) == 49, "");

struct s_1400016d0_33;
struct s_1402f7630_32;

int32_t sub_14513b330(struct s_14513b330_0 *a1, struct s_14513b330_1 *a2);
uint64_t sub_14513b810(uint32_t a1);
int8_t sub_14513b820(uint32_t a1);
int8_t sub_14513b850(uint32_t a1);

#ifdef __cplusplus
}
#endif
