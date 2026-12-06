#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146343130 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146343130_vtbl { FD_SLOTS_class_146343130 } __attribute__((packed));
_Static_assert(sizeof(struct class_146343130_vtbl) == 72, "");
#define FD_FIELDS_class_146343130 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[8]; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[8]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[12]; \
            uint32_t f0x38_32; \
        }; \
    };
struct class_146343130 { union { struct class_146343130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146343130 
#ifdef __cplusplus
struct class_146343130 * deleting_dtor(uint32_t a2); void dtor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146343130) == 64, "");

struct class_146343130;

extern const uint8_t g_146343130[];

struct class_146343130 *sub_142c2a500(void);

#ifdef __cplusplus
}
#endif
