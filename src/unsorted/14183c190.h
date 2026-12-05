#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146625370 \
    fn_t vf0_deleting_dtor;
struct class_146625370_vtbl { FD_SLOTS_class_146625370 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625370_vtbl) == 8, "");
#define FD_FIELDS_class_146625370 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint16_t f0x10_16; \
            uint8_t _pad_0x12[2]; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[4]; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[8]; \
            uint64_t f0x10_64;  \
            uint8_t _pad2_0x18[2]; \
            uint16_t f0x1a_16; \
            uint8_t _pad2_0x1c[12]; \
            union { uint64_t f0x28_64; struct class_146209118 *f0x28_p; }; \
        }; \
    };
struct class_146625370 { union { struct class_146625370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146625370 
#ifdef __cplusplus
struct class_146625370 * deleting_dtor(uint32_t a2); void ctor(); void dtor(); void dtor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146625370) == 48, "");
#define s_14183c190_32 class_146628a10

struct class_1461aac90;
struct class_146625370;


#ifdef __cplusplus
}
#endif
