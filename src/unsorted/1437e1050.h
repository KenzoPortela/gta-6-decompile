#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465100c0 \
    fn_t vf0_deleting_dtor;
struct class_1465100c0_vtbl { FD_SLOTS_class_1465100c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465100c0_vtbl) == 8, "");
#define FD_FIELDS_class_1465100c0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            union { uint64_t f0x38_64; struct class_1465100c0 *f0x38_p; }; \
            uint64_t f0x40_64;  \
            uint64_t f0x48_64; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            union { uint64_t f0x58_64; struct class_1465100c0 *f0x58_p; }; \
            uint64_t f0x60_64;  \
            uint64_t f0x68_64; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[4]; \
            union { uint64_t f0x78_64; struct class_1465100c0 *f0x78_p; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[42]; \
            uint16_t f0x32_16; \
            uint8_t _pad1_0x34[30]; \
            uint16_t f0x52_16; \
            uint8_t _pad1_0x54[30]; \
            uint16_t f0x72_16; \
        }; \
    };
struct class_1465100c0 { union { struct class_1465100c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465100c0 
#ifdef __cplusplus
struct class_1465100c0 * ctor(uint64_t a2); struct class_1465100c0 * ctor_10(uint64_t a2); struct class_1465100c0 * ctor_11(uint64_t a2); struct class_1465100c0 * ctor_12(uint64_t a2); struct class_1465100c0 * ctor_13(uint64_t a2); struct class_1465100c0 * ctor_14(uint64_t a2); struct class_1465100c0 * ctor_15(uint64_t a2); struct class_1465100c0 * ctor_16(uint64_t a2); struct class_1465100c0 * ctor_17(uint64_t a2); struct class_1465100c0 * ctor_18(uint64_t a2); struct class_1465100c0 * ctor_2(uint64_t a2); struct class_1465100c0 * ctor_3(uint64_t a2); struct class_1465100c0 * ctor_4(uint64_t a2); struct class_1465100c0 * ctor_5(uint64_t a2); struct class_1465100c0 * ctor_6(uint64_t a2); struct class_1465100c0 * ctor_7(uint64_t a2); struct class_1465100c0 * ctor_8(uint64_t a2); struct class_1465100c0 * ctor_9(uint64_t a2); struct class_1465100c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465100c0) == 128, "");

struct class_1465100c0;

extern const uint8_t g_1465100c0[];


#ifdef __cplusplus
}
#endif
