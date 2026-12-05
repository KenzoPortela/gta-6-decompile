#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450b4170_0 s_140c20630_33
#define s_1450b4170_32 s_1413d7360_33
#define s_1450b4170_34 s_1400065c0_32
#define s_1450b4170_35 s_14000bb80_33
#define s_1450b4170_36 s_140005030_32
#define s_1450b4170_37 s_140002320_36
#define s_1450b4440_3 s_142e52620_0

struct s_1450b4170_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[24];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b4170_33) == 176, "");
struct s_1450b4440_32 {
    uint8_t _pad_0x0[4021];
    uint8_t f0xfb5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b4440_32) == 4022, "");

struct s_140c20630_33;
struct s_142e52620_0;

int32_t sub_1450b4170(struct s_1450b4170_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5);
float sub_1450b4440(void *a1, void *a2, void *a3, struct s_1450b4440_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint64_t a9);

#ifdef __cplusplus
}
#endif
