#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ed37f0_33 s_140008d40_0
#define s_143ed37f0_32 s_142722330_0

#define FD_SLOTS_class_14655f1e8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14655f1e8_vtbl { FD_SLOTS_class_14655f1e8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655f1e8_vtbl) == 16, "");
#define FD_SLOTS_class_14655f1f8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14655f1f8_vtbl { FD_SLOTS_class_14655f1f8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655f1f8_vtbl) == 16, "");
#define FD_FIELDS_class_14655f1e8 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint8_t _pad_0xa[6]; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_14655f1e8 { union { struct class_14655f1e8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655f1e8 
#ifdef __cplusplus
struct class_14655f1e8 * ctor(); struct class_14655f1e8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655f1e8) == 32, "");
#define FD_FIELDS_class_14655f1f8 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[256]; \
            uint16_t f0x108_16; \
            uint8_t _pad_0x10a[70]; \
            uint8_t f0x150_8; \
            uint8_t _pad_0x151[3]; \
            uint64_t f0x154_64; \
            uint8_t _pad_0x15c[16]; \
            uint32_t f0x16c_32; \
            uint64_t f0x170_64; \
            uint32_t f0x178_32; \
            uint8_t f0x17c_8; \
            uint8_t _pad_0x17d[51]; \
            uint32_t f0x1b0_32; \
            uint8_t _pad_0x1b4[20]; \
            uint8_t f0x1c8_8; \
            uint8_t _pad_0x1c9[19]; \
            uint64_t f0x1dc_64; \
            uint8_t _pad_0x1e4[36]; \
            uint64_t f0x208_64; \
            uint32_t f0x210_32; \
            uint8_t _pad_0x214[68]; \
            uint32_t f0x258_32; \
            uint8_t _pad_0x25c[4]; \
            uint64_t f0x260_64; \
            uint32_t f0x268_32; \
            uint8_t _pad_0x26c[4]; \
            uint64_t f0x270_64; \
            uint32_t f0x278_32; \
            uint8_t _pad_0x27c[4]; \
            uint64_t f0x280_64; \
            uint32_t f0x288_32; \
            uint8_t _pad_0x28c[4]; \
            uint64_t f0x290_64;  \
            uint32_t f0x298_32; \
            uint8_t _pad_0x29c[4]; \
            uint64_t f0x2a0_64;  \
            uint32_t f0x2a8_32; \
            uint8_t _pad_0x2ac[4]; \
            uint8_t f0x2b0_8; \
            uint8_t _pad_0x2b1[7]; \
            uint64_t f0x2b8_64;  \
            uint8_t _pad_0x2c0[8]; \
            uint64_t f0x2c8_64;  \
            uint8_t _pad_0x2d0[2]; \
            uint16_t f0x2d2_16; \
            uint8_t _pad_0x2d4[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[610]; \
            uint16_t f0x26a_16; \
            uint8_t _pad1_0x26c[14]; \
            uint16_t f0x27a_16; \
            uint8_t _pad1_0x27c[14]; \
            uint16_t f0x28a_16; \
            uint8_t _pad1_0x28c[14]; \
            uint16_t f0x29a_16; \
            uint8_t _pad1_0x29c[14]; \
            uint16_t f0x2aa_16; \
        }; \
    };
struct class_14655f1f8 { union { struct class_14655f1f8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655f1f8 
#ifdef __cplusplus
struct class_14655f1f8 * ctor(); struct class_14655f1f8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655f1f8) == 728, "");

struct class_14655f1e8;
struct class_14655f1f8;
struct class_14659e650;

extern const uint8_t g_14655f1e8[];
extern const uint8_t g_14655f1f8[];
extern uint64_t g_146c6b558;

struct class_14655f1f8 *sub_143ed3400(void);
void sub_143ed3430(uint64_t a1, struct class_14655f1f8 *a2);
struct class_14659e650 *class_14655f1e8__vf1(void);

#ifdef __cplusplus
}
#endif
