#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455b6300_32 s_140001550_32
#define s_1455b6300_33 s_14001a000_35
#define s_1455b6300_34 s_140003a10_33
#define s_1455b6300_35 s_140003a10_33
#define s_1455b6300_36 s_140003a10_33
#define s_1455b6300_37 s_140003a10_33
#define s_1455b6300_38 s_140003a10_33
#define s_1455b6300_39 s_140003a10_33
#define s_1455b6300_40 s_140003a10_33
#define s_1455b6300_41 s_140003a10_33
#define s_1455b6300_43 s_140005a50_0

struct s_1455b6300_42 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t _pad_0x14[1];
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b6300_42) == 24, "");

int32_t sub_1455b6300(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint64_t a11);

#ifdef __cplusplus
}
#endif
