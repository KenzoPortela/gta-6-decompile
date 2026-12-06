#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141338790_32 s_140001550_32
#define s_141338790_33 s_140003a10_33
#define s_141338790_34 s_140003fc0_33

#define FD_SLOTS_class_1465eb040 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465eb040_vtbl { FD_SLOTS_class_1465eb040 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eb040_vtbl) == 24, "");
#define FD_FIELDS_class_1465eb040 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64; \
            uint8_t _pad_0x20[2]; \
            uint16_t f0x22_16; \
            uint8_t f0x24_8; \
            uint8_t f0x25_8; \
            uint8_t _pad_0x26[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[21]; \
            uint64_t f0x1d_64; \
        }; \
    };
struct class_1465eb040 { union { struct class_1465eb040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eb040 
#ifdef __cplusplus
struct class_1465eb040 * ctor(); struct class_1465eb040 * deleting_dtor(uint32_t a2); struct class_1465eb040 * vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465eb040) == 40, "");

struct class_1465eb040;

extern const uint8_t g_1465eb040[];

struct class_1465eb040 *sub_141338760(void);

#ifdef __cplusplus
}
#endif
