#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c4a70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465c4a70_vtbl { FD_SLOTS_class_1465c4a70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4a70_vtbl) == 72, "");
#define FD_FIELDS_class_1465c4a70 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint8_t _pad_0x10[12]; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint8_t f0x2c_8; \
            uint8_t _pad_0x2d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[29]; \
            uint64_t f0x25_64; \
        }; \
    };
struct class_1465c4a70 { union { struct class_1465c4a70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c4a70 
#ifdef __cplusplus
struct class_1465c4a70 * ctor(); void * vf1(void *a2, struct s_14004dc20_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4a70) == 48, "");

struct class_1465c4a70;

extern const v256_t g_14617b820;
extern const uint8_t g_1465c4a70[];


#ifdef __cplusplus
}
#endif
