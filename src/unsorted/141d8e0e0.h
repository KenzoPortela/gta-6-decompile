#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_FIELDS_class_1463e2580 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[3]; \
            uint64_t f0x14_64; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64; \
            uint8_t _pad_0x28[8]; \
            uint64_t f0x30_64; \
            uint8_t _pad_0x38[24]; \
            uint64_t f0x50_64; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[23]; \
            uint64_t f0x27_64; \
            uint8_t _pad1_0x2f[8]; \
            uint64_t f0x37_64; \
        }; \
    };
struct class_1463e2580 { union { struct class_1463e2580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e2580 
#ifdef __cplusplus
struct class_1463e2580 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2580) == 88, "");
#define s_141d8e0e0_1 class_1463e2580

struct class_1463e25d0;
#define s_141d8e0e0_1 class_1463e2580
struct class_1463e2580;

extern const uint8_t g_1463e25d0[];


#ifdef __cplusplus
}
#endif
