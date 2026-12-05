#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420a4630_32 s_140001550_32
#define s_1420a4630_33 s_140003a10_33
#define s_1420a4630_34 s_14006b090_34
#define s_1420a4630_35 s_14001b020_1
#define s_1420a4630_36 s_140003a10_33
#define s_1420a4630_37 s_14001b020_1
#define s_1420a4630_38 s_140003a10_33
#define s_1420a4630_39 s_14001b020_1
#define s_1420a4630_40 s_14001b020_1
#define s_1420a4630_41 s_14001b020_1
#define s_1420a4630_42 s_140003a10_33
#define s_1420a4630_43 s_14001b020_1

struct s_1420a4630_0 {
    uint8_t _pad_0x0[2288];
    uint64_t f0x8f0_64;
    uint8_t _pad_0x8f8[8];
    uint32_t f0x900_32;
    uint32_t f0x904_32;
    uint8_t _pad_0x908[16];
    uint64_t f0x918_64;
    uint8_t _pad_0x920[8];
    uint32_t f0x928_32;
    uint32_t f0x92c_32;
    uint8_t _pad_0x930[96];
    uint64_t f0x990_64;
    uint8_t _pad_0x998[8];
    uint32_t f0x9a0_32;
    uint32_t f0x9a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420a4630_0) == 2472, "");

struct s_1420a4630_0;

void sub_1420a4630(struct s_1420a4630_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
