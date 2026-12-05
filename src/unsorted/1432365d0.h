#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1402ee070.h"

#define FD_SLOTS_class_1465adc20 FD_SLOTS_class_1465addd0 \
    fn_t vf34;
struct class_1465adc20_vtbl { FD_SLOTS_class_1465adc20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465adc20_vtbl) == 280, "");
#define FD_FIELDS_class_1465adc20 FD_FIELDS_class_1465addd0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x410[100]; \
            union { uint32_t f0x474_32; float f0x474_f32; }; \
            union { uint32_t f0x478_32; float f0x478_f32; }; \
            union { uint32_t f0x47c_32; float f0x47c_f32; }; \
            union { uint32_t f0x480_32; float f0x480_f32; }; \
            union { uint32_t f0x484_32; float f0x484_f32; }; \
            uint32_t f0x488_32; \
            union { uint32_t f0x48c_32; float f0x48c_f32; }; \
            union { uint32_t f0x490_32; float f0x490_f32; }; \
            union { uint32_t f0x494_32; float f0x494_f32; }; \
            union { uint32_t f0x498_32; float f0x498_f32; }; \
            uint8_t f0x49c_8; \
            uint8_t f0x49d_8; \
            uint8_t f0x49e_8; \
            uint8_t f0x49f_8; \
            uint8_t f0x4a0_8; \
            uint8_t f0x4a1_8; \
            uint8_t f0x4a2_8; \
            uint8_t f0x4a3_8; \
            uint8_t _pad_0x4a4[1]; \
            uint8_t f0x4a5_8; \
            uint16_t f0x4a6_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x410[112]; \
            uint64_t f0x480_64; \
            uint8_t _pad1_0x488[22]; \
            uint64_t f0x49e_64; \
            uint8_t _pad1_0x4a6[1]; \
            uint8_t f0x4a7_8; \
        }; \
    };
struct class_1465adc20 { union { struct class_1465adc20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465adc20 
#ifdef __cplusplus
int8_t vf23(uint128_t a2); struct class_1465adc20 * ctor(struct s_144161180_1 *a2); struct class_1465adc20 * deleting_dtor(uint32_t a2); void * vf27(void *a2, void *a3); void dtor(); void sub_1441632b0(); void vf30();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465adc20) == 1192, "");
#define s_1432365d0_32 class_146628a10

struct s_144161180_1;

uint64_t class_1463db2a0__vf1(uint64_t a1, struct s_144161180_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
