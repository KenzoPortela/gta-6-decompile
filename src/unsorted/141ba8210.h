#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ba8210_0 s_140007210_32
#define s_141ba8230_0 s_140001440_32
#define s_141ba8230_32 s_140001550_32
#define s_141ba8230_33 s_140057c80_38
#define s_141ba8230_34 s_1404f6530_35
#define s_141ba8230_35 s_140003a10_33
#define s_141ba8230_36 s_1404f6530_35
#define s_141ba8230_37 s_1405ec300_32
#define s_141ba8230_38 s_140003a10_33

struct s_141ba8230_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba8230_1) == 73, "");
struct s_141ba8230_39 {
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
    uint8_t _pad_0xb[5];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba8230_39) == 24, "");

struct s_140007210_32;
struct s_140001440_32;
struct s_141ba8230_1;

extern uint8_t g_1478a0b48[];

void sub_141ba8210(struct s_141ba8210_0 *a1);
void sub_141ba8230(struct s_141ba8230_0 *a1, struct s_141ba8230_1 *a2);

#ifdef __cplusplus
}
#endif
