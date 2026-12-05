#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14353a380_32 s_140001550_32
#define s_14353a380_33 s_140001440_34
#define s_14353a380_36 s_140001440_34
#define s_14353a380_38 s_1400668b0_32
#define s_14353a380_39 s_140003a10_33
#define s_14353a380_40 s_140003a10_33
#define s_14353a380_41 s_140198c50_32
#define s_14353a380_42 s_140003a10_33
#define s_14353a380_43 s_140003a10_33
#define s_14353a380_44 s_140003a10_33
#define s_14353a380_45 s_140003a10_33
#define s_14353a380_46 s_140003a10_33
#define s_14353a380_47 s_140003a10_33
#define s_14353a380_48 s_140198c50_32
#define s_14353a380_49 s_140003a10_33
#define s_14353a380_50 s_140003a10_33
#define s_14353a380_51 s_140003a10_33
#define s_14353a380_52 s_140003a10_33

struct s_14353a380_1 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[76];
    uint8_t f0xd4_8;
    uint8_t f0xd5_8;
    uint8_t _pad_0xd6[14];
    uint8_t f0xe4_8;
    uint8_t f0xe5_8;
    uint8_t _pad_0xe6[1];
    uint8_t f0xe7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14353a380_1) == 232, "");
struct s_14353a380_37 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14353a380_37) == 72, "");
#define s_14353a380_35 class_146303640
#define s_14353a380_34 class_146528800

struct s_14353a380_1;

extern uint8_t g_148766dc0[];

void sub_14353a380(void *a1, struct s_14353a380_1 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
