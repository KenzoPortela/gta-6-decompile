#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d5ab80_0 s_140196e10_32
#define s_141d5a950_1 s_140003340_34

struct s_141d5a950_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[8];
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t _pad_0x25[35];
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[8];
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[8];
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[8];
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint64_t f0x80_64;
            uint8_t _pad_0x88[100];
            uint32_t f0xec_32;
            uint8_t _pad_0xf0[24];
            uint16_t f0x108_16;
            uint16_t f0x10a_16;
            uint16_t f0x10c_16;
            uint8_t _pad_0x10e[2];
            uint16_t f0x110_16;
            uint8_t _pad_0x112[54];
            uint64_t f0x148_64;
            uint32_t f0x150_32;
            uint8_t _pad_0x154[8];
            uint16_t f0x15c_16;
            uint16_t f0x15e_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[264];
            uint32_t f0x108_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d5a950_0) == 352, "");

struct s_141d5a950_0;
struct s_140003340_34;
struct s_140196e10_32;

int32_t sub_141d5a950(struct s_141d5a950_0 *a1, struct s_141d5a950_1 *a2, uint16_t a3, uint16_t a4, uint8_t a5);
void sub_141d5ab80(struct s_141d5ab80_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
