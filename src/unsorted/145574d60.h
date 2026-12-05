#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145574d60_32 s_140001550_32
#define s_145574d60_33 s_140003a10_33
#define s_145574d60_35 s_140abe100_1
#define s_145574d60_36 s_140003a10_33
#define s_145574d60_37 s_140003a10_33
#define s_145574d60_38 s_140003a10_33
#define s_145574d60_39 s_140003a10_33
#define s_145574d60_40 s_140003a10_33
#define s_145574d60_41 s_140003a10_33
#define s_145574d60_42 s_140003a10_33
#define s_145574d60_43 s_140003a10_33

struct s_145574d60_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2212];
            uint32_t f0x8a4_32;
            uint8_t _pad_0x8a8[72];
            uint64_t f0x8f0_64;
            uint64_t f0x8f8_64;
            uint64_t f0x900_64;
            uint32_t f0x908_32;
            uint8_t _pad_0x90c[4];
            uint32_t f0x910_32;
            uint32_t f0x914_32;
            uint32_t f0x918_32;
            uint32_t f0x91c_32;
            uint8_t _pad_0x920[2440];
            uint64_t f0x12a8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2312];
            uint64_t f0x908_64;
            uint8_t _pad1_0x910[4];
            uint64_t f0x914_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145574d60_34) == 4784, "");

void sub_145574d60(uint8_t a1);

#ifdef __cplusplus
}
#endif
