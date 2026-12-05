#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14337d900_35 s_140004430_0
#define s_14337d7a0_32 s_140001550_32
#define s_14337d7a0_33 s_140051bc0_32
#define s_14337d7a0_34 s_140040120_33
#define s_14337d7a0_35 s_140003a10_33
#define s_14337d900_32 s_140001550_32
#define s_14337d900_33 s_140003a10_33
#define s_14337d900_34 s_1400313f0_36
#define s_14337d900_36 s_140003a10_33
#define s_14337d900_37 s_140003a10_33
#define s_14337d900_38 s_140003a10_33
#define s_14337d900_39 s_140003a10_33
#define s_14337d900_40 s_140003a10_33
#define s_14337d900_41 s_140003a10_33
#define s_14337d900_42 s_140003a10_33
#define s_14337d900_43 s_140003a10_33
#define s_14337d900_44 s_140003a10_33
#define s_14337d900_45 s_140003a10_33
#define s_14337d900_46 s_140003a10_33
#define s_14337d900_47 s_140003a10_33

struct s_14337d7a0_36 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14337d7a0_36) == 4784, "");
struct s_14337d7a0_37 {
    uint8_t _pad_0x0[74592];
    uint64_t f0x12360_64;
    uint8_t _pad_0x12368[442];
    uint8_t f0x12522_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14337d7a0_37) == 75043, "");

extern uint8_t g_146b17298[];
extern uint16_t g_146b1729c;

void sub_14337d7a0(uint32_t a1, uint32_t a2);
void sub_14337d900(uint32_t a1);

#ifdef __cplusplus
}
#endif
