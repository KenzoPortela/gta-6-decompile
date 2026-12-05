#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417af870_32 s_140001550_32
#define s_1417af870_33 s_140003a10_33
#define s_1417af870_34 s_140003fc0_33
#define s_1417af870_35 s_140003a10_33

struct s_1417b0170_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[72];
            uint8_t f0x50_8;
            uint8_t _pad_0x51[95];
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint8_t _pad_0xb8[40];
            uint32_t f0xe0_32;
            uint8_t _pad_0xe4[188];
            uint64_t f0x1a0_64;
            uint8_t _pad_0x1a8[40];
            uint32_t f0x1d0_32;
            uint8_t _pad_0x1d4[14892];
            uint32_t f0x3c00_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[176];
            uint64_t f0xb0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b0170_0) == 15364, "");

struct class_1463b0020;
struct class_1463cbe40;
struct s_1417b0170_0;

extern const uint8_t g_1463b0020[];
extern const uint8_t g_1463cbe40[];

struct s_1417b0170_0 *sub_1417b0170(struct s_1417b0170_0 *a1);
void sub_1417b0200(void *a1);

#ifdef __cplusplus
}
#endif
