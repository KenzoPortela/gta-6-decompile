#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465e8190 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465e8190_vtbl { FD_SLOTS_class_1465e8190 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8190_vtbl) == 32, "");
#define FD_SLOTS_class_1465e81b0 FD_SLOTS_class_1465e8190
struct class_1465e81b0_vtbl { FD_SLOTS_class_1465e81b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e81b0_vtbl) == 32, "");
#define FD_FIELDS_class_1465e8190 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[3]; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint64_t f0xc_64; \
        }; \
    };
struct class_1465e8190 { union { struct class_1465e8190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8190 
#ifdef __cplusplus
struct class_1465e8190 * ctor(); uint64_t vf2(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8190) == 20, "");
#define FD_FIELDS_class_1465e81b0 FD_FIELDS_class_1465e8190 \
    uint8_t _pad_0x14[28]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[12];
struct class_1465e81b0 { union { struct class_1465e81b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e81b0 
#ifdef __cplusplus
struct class_1465e81b0 * ctor(); struct class_1465e81b0 * vf1(); uint64_t vf2(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e81b0) == 64, "");

struct class_1465e81b0;

extern const uint8_t g_1465e81b0[];


#ifdef __cplusplus
}
#endif
