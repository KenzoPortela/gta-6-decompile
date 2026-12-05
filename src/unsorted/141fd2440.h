#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd2440_32 s_1406817a0_32
#define s_141fd2440_33 s_140001440_34
#define s_141fd2440_34 s_140001440_34

#define FD_SLOTS_class_146367670 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20;
struct class_146367670_vtbl { FD_SLOTS_class_146367670 } __attribute__((packed));
_Static_assert(sizeof(struct class_146367670_vtbl) == 168, "");
#define FD_FIELDS_class_146367670 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[8]; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64;  \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[12]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_146367670 { union { struct class_146367670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146367670 
#ifdef __cplusplus
struct class_146367670 * deleting_dtor(uint32_t a2); void vf19(struct s_141fd2440_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146367670) == 72, "");
struct s_141fd2440_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd2440_1) == 272, "");

struct class_146367670;
struct s_141fd2440_1;


#ifdef __cplusplus
}
#endif
