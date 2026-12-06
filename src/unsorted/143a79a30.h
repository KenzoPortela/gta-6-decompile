#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146526630 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146526630_vtbl { FD_SLOTS_class_146526630 } __attribute__((packed));
_Static_assert(sizeof(struct class_146526630_vtbl) == 24, "");
#define FD_FIELDS_class_146526630 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[164]; \
            uint64_t f0xb0_64; \
            uint64_t f0xb8_64; \
            uint64_t f0xc0_64; \
            uint8_t _pad_0xc8[6]; \
            uint8_t f0xce_8; \
            uint8_t _pad_0xcf[33]; \
            uint64_t f0xf0_64; \
            uint8_t _pad_0xf8[64]; \
            uint64_t f0x138_64; \
            uint8_t _pad_0x140[40]; \
            uint64_t f0x168_64; \
            uint8_t _pad_0x170[40]; \
            uint64_t f0x198_64; \
            uint8_t _pad_0x1a0[1040]; \
            uint32_t f0x5b0_32; \
            uint8_t _pad_0x5b4[12]; \
            uint32_t f0x5c0_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[189]; \
            uint64_t f0xc5_64; \
        }; \
    };
struct class_146526630 { union { struct class_146526630_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146526630 
#ifdef __cplusplus
struct class_146526630 * deleting_dtor(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146526630) == 1476, "");

struct class_1465265c0;
struct class_146526630;

extern const uint8_t g_146526630[];

int32_t sub_143a79ab0(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
