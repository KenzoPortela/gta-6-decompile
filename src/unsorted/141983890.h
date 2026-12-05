#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141983890_0 s_1400016d0_33
#define s_141983890_1 s_1400016d0_33
#define s_141983890_33 s_1400016d0_33
#define s_141983890_42 s_14092e560_32
#define s_141983890_32 s_140001550_32
#define s_141983890_35 s_14098b110_33
#define s_141983890_36 s_140003a10_33
#define s_141983890_38 s_140115030_32
#define s_141983890_40 s_140057c80_38
#define s_141983890_41 s_140758030_33
#define s_141983890_43 s_140052c00_37
#define s_141983890_44 s_140040480_32

struct s_141983890_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t _pad1_0x3[6];
            uint8_t f0x9_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141983890_2) == 12, "");
struct s_141983890_34 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[135];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141983890_34) == 188, "");
struct s_141983890_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141983890_39) == 24, "");
#define s_141983890_37 class_1463e5de0

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_141983890_2;

extern uint8_t g_149e33e27;

int32_t sub_141983890(struct s_141983890_0 *a1, struct s_141983890_1 *a2, struct s_141983890_2 *a3, void *a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
