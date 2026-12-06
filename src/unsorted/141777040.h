#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141777040_32 s_1400016d0_33
#define s_141777040_33 s_14000b0e0_35
#define s_141777040_34 s_14000b0e0_35

#define FD_SLOTS_class_14662e9f0 \
    fn_t vf0; \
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
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32; \
    fn_t vf33; \
    fn_t vf34; \
    fn_t vf35;
struct class_14662e9f0_vtbl { FD_SLOTS_class_14662e9f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662e9f0_vtbl) == 288, "");
#define FD_FIELDS_class_14662e9f0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[56]; \
            uint64_t f0x40_64;  \
            uint64_t f0x48_64;  \
            uint8_t _pad_0x50[100]; \
            uint32_t f0xb4_32; \
            uint8_t _pad_0xb8[40]; \
            uint64_t f0xe0_64; \
            uint8_t _pad_0xe8[184]; \
            uint64_t f0x1a0_64; \
            uint8_t _pad_0x1a8[6]; \
            uint8_t f0x1ae_8; \
            uint8_t _pad_0x1af[1]; \
            uint32_t f0x1b0_32; \
            uint32_t f0x1b4_32; \
            uint8_t f0x1b8_8; \
            uint8_t f0x1b9_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[414]; \
            uint8_t f0x1a6_8; \
        }; \
    };
struct class_14662e9f0 { union { struct class_14662e9f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662e9f0 
#ifdef __cplusplus
int8_t vf1(); struct class_14662e9f0 * ctor_2(uint64_t a2); struct class_14662e9f0 * vf0(uint32_t a2); struct s_145e55b70_16 * vf29(); uint64_t vf15(int32_t a2); uint64_t vf33(); uint64_t vf4(); void ctor(); void sub_14178cbf0(); void sub_14178d070(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662e9f0) == 442, "");

struct class_14662e9f0;


#ifdef __cplusplus
}
#endif
