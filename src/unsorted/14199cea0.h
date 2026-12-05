#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14199cea0_32 s_1400535c0_34

#define FD_SLOTS_class_1461f8a28 \
    fn_t vf0_deleting_dtor;
struct class_1461f8a28_vtbl { FD_SLOTS_class_1461f8a28 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f8a28_vtbl) == 8, "");
#define FD_FIELDS_class_1461f8a28 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64;  \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64;  \
            uint64_t f0x58_64;  \
            uint64_t f0x60_64;  \
            uint64_t f0x68_64;  \
            uint64_t f0x70_64;  \
            uint64_t f0x78_64; \
            uint32_t f0x80_32; \
            uint8_t _pad_0x84[4]; \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint64_t f0x90_64;  \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint64_t f0xa0_64;  \
            uint32_t f0xa8_32; \
            uint32_t f0xac_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[122]; \
            uint16_t f0x82_16; \
            uint8_t _pad1_0x84[36]; \
            uint64_t f0xa8_64; \
        }; \
    };
struct class_1461f8a28 { union { struct class_1461f8a28_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f8a28 
#ifdef __cplusplus
struct class_1461f8a28 * ctor(); struct class_1461f8a28 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f8a28) == 176, "");
#define s_14199cea0_0 class_1461f8a28

#define s_14199cea0_0 class_1461f8a28
struct class_1461f8a28;

void sub_14199cea0(struct s_14199cea0_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
