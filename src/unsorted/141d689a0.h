#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d689a0_0 s_1401f45a0_32
#define s_141d689a0_32 s_141d3f780_32

#define FD_SLOTS_class_146567dc0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146567dc0_vtbl { FD_SLOTS_class_146567dc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146567dc0_vtbl) == 24, "");
#define FD_FIELDS_class_146567dc0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[10]; \
            uint16_t f0x12_16; \
        }; \
    };
struct class_146567dc0 { union { struct class_146567dc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146567dc0 
#ifdef __cplusplus
struct class_146567dc0 * deleting_dtor(uint32_t a2); void vf1(uint16_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146567dc0) == 56, "");
struct s_141d689a0_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d689a0_33) == 48, "");

struct s_14179e3c0_0;
struct s_1401f45a0_32;

extern const uint8_t g_146567dc0[];

void *sub_141d689a0(struct s_141d689a0_0 *a1, uint32_t a2, struct s_14179e3c0_0 *a3);

#ifdef __cplusplus
}
#endif
