#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465f4590 \
    fn_t vf0; \
    fn_t vf1;
struct class_1465f4590_vtbl { FD_SLOTS_class_1465f4590 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f4590_vtbl) == 16, "");
#define FD_FIELDS_class_1465f4590 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[16]; \
            uint32_t f0x18_32; \
            uint64_t f0x1c_64; \
            uint8_t f0x24_8; \
            uint8_t _pad_0x25[11]; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint16_t f0x40_16; \
            uint16_t f0x42_16; \
            uint8_t f0x44_8; \
            uint8_t _pad_0x45[3]; \
            uint64_t f0x48_64;  \
            uint32_t f0x50_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint16_t f0x20_16; \
            uint8_t _pad1_0x22[26]; \
            uint64_t f0x3c_64; \
        }; \
    };
struct class_1465f4590 { union { struct class_1465f4590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f4590 
#ifdef __cplusplus
struct class_1465f4590 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f4590) == 84, "");
struct s_141ac8f10_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[164];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac8f10_0) == 192, "");
struct s_141ac8f10_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac8f10_32) == 80, "");

struct class_1461d7230;
struct s_141ac8f10_0;

extern const uint8_t g_1461d7230[];
extern uint64_t g_149ce1080;

uint64_t sub_141ac8f10(struct s_141ac8f10_0 *a1);

#ifdef __cplusplus
}
#endif
