#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146559760 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146559760_vtbl { FD_SLOTS_class_146559760 } __attribute__((packed));
_Static_assert(sizeof(struct class_146559760_vtbl) == 32, "");
#define FD_FIELDS_class_146559760 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[24]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[19]; \
            uint16_t f0x34_16; \
            uint8_t f0x36_8; \
            uint64_t f0x37_64; \
            uint8_t _pad_0x3f[17]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[52]; \
            uint64_t f0x3c_64; \
        }; \
    };
struct class_146559760 { union { struct class_146559760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146559760 
#ifdef __cplusplus
struct class_146559760 * ctor(); struct class_146559760 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146559760) == 80, "");

struct class_146559760;

struct class_146559760 *sub_143e2e000(void);

#ifdef __cplusplus
}
#endif
