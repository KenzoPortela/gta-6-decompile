#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14640af00 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8__purecall; \
    fn_t vf9; \
    fn_t vf10__purecall; \
    fn_t vf11__purecall;
struct class_14640af00_vtbl { FD_SLOTS_class_14640af00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14640af00_vtbl) == 96, "");
#define FD_FIELDS_class_14640af00 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[16]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint8_t _pad_0x28[1256]; \
            uint32_t f0x510_32; \
            uint8_t _pad_0x514[4]; \
            uint64_t f0x518_64;  \
            uint8_t _pad_0x520[88]; \
            uint32_t f0x578_32; \
            uint8_t _pad_0x57c[4]; \
            uint64_t f0x580_64; \
            uint8_t _pad_0x588[8]; \
            uint64_t f0x590_64; \
            uint8_t _pad_0x598[8]; \
            uint32_t f0x5a0_32; \
            uint8_t _pad_0x5a4[17]; \
            uint64_t f0x5b5_64; \
            uint8_t _pad_0x5bd[3]; \
            uint64_t f0x5c0_64; \
            uint8_t _pad_0x5c8[8]; \
            uint64_t f0x5d0_64; \
            uint8_t _pad_0x5d8[8]; \
            uint32_t f0x5e0_32; \
            uint8_t _pad_0x5e4[17]; \
            uint64_t f0x5f5_64; \
            uint8_t _pad_0x5fd[3]; \
            uint32_t f0x600_32; \
            uint8_t _pad_0x604[4]; \
            union { uint32_t f0x608_32; float f0x608_f32; }; \
            uint64_t f0x60c_64; \
            uint8_t f0x614_8; \
            uint8_t f0x615_8; \
            uint8_t f0x616_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[5]; \
            uint64_t f0xd_64; \
            uint8_t _pad1_0x15[11]; \
            uint64_t f0x20_64; \
            uint8_t _pad1_0x28[1504]; \
            uint64_t f0x608_64; \
            union { uint32_t f0x610_32; float f0x610_f32; }; \
            uint16_t f0x614_16; \
        }; \
    };
struct class_14640af00 { union { struct class_14640af00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14640af00 
#ifdef __cplusplus
uint64_t vf9(); void vf5(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14640af00) == 1559, "");

struct class_14640af00;


#ifdef __cplusplus
}
#endif
