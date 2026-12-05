#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414bda20_33 s_1400016d0_33
#define s_1414bda20_41 s_14002ca80_1
#define s_1414bda20_1 s_1401936f0_32
#define s_1414bda20_39 s_1401f6780_35
#define s_1414bda20_35 s_140003340_34
#define s_1414bda20_36 s_1400095a0_32
#define s_1414bda20_40 s_140003340_34
#define s_1414bda20_42 s_140003340_34
#define s_1414bda20_43 s_140086830_45
#define s_1414bda20_44 s_140086830_45
#define s_1414bda20_45 s_140086830_45

struct s_1414bda20_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[15];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[36];
            uint8_t f0x4c_8;
            uint8_t _pad_0x4d[35];
            uint16_t f0x70_16;
            uint8_t _pad_0x72[22];
            uint64_t f0x88_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[139];
            uint8_t f0x8b_8;
            uint32_t f0x8c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bda20_32) == 144, "");
struct s_1414bda20_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bda20_37) == 256, "");
struct s_1414bda20_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bda20_38) == 40, "");
#define s_1414bda20_34 class_146208640

struct class_1461f8040;
struct s_1401936f0_32;


#ifdef __cplusplus
}
#endif
