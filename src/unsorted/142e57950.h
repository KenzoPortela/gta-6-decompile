#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14638b620 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14638b620_vtbl { FD_SLOTS_class_14638b620 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638b620_vtbl) == 72, "");
#define FD_FIELDS_class_14638b620 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_14638b620 { union { struct class_14638b620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638b620 
#ifdef __cplusplus
int32_t vf4(); struct class_14638b620 * ctor(); struct class_14638b620 * deleting_dtor(uint32_t a2); void dtor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638b620) == 48, "");

struct class_14638b620;

struct class_14638b620 *sub_142e57950(void);

#ifdef __cplusplus
}
#endif
