#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448f7540_36 s_140034e90_1
#define s_1448f7540_33 s_14010ab40_32
#define s_1448f7540_34 s_14010ab40_32
#define s_1448f7540_35 s_1410eb010_34
#define s_1448f7540_37 s_140014250_35
#define s_1448f7540_38 s_140051bc0_1
#define s_1448f7540_39 s_140218410_32

struct s_1448f7540_32 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[16];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448f7540_32) == 53, "");
struct s_1448f7540_40 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448f7540_40) == 152, "");
struct s_1448f7540_41 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[884];
            uint8_t f0x374_8;
            uint8_t _pad_0x375[1];
            uint8_t f0x376_8;
            uint8_t _pad_0x377[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[884];
            uint32_t f0x374_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448f7540_41) == 888, "");

struct class_1466985d0;


#ifdef __cplusplus
}
#endif
