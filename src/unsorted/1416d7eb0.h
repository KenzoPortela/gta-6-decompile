#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146540c58 \
    fn_t vf0;
struct class_146540c58_vtbl { FD_SLOTS_class_146540c58 } __attribute__((packed));
_Static_assert(sizeof(struct class_146540c58_vtbl) == 8, "");
#define FD_FIELDS_class_146540c58 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint64_t f0x19_64; \
            uint8_t _pad_0x21[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[4]; \
            uint64_t f0x14_64; \
            uint32_t f0x1c_32; \
            uint8_t f0x20_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[20]; \
            uint64_t f0x1c_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x8[24]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_146540c58 { union { struct class_146540c58_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146540c58 
#ifdef __cplusplus
int32_t sub_1416d7f10(); struct class_146540c58 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146540c58) == 40, "");

uint64_t sub_1416d7eb0(void);

#ifdef __cplusplus
}
#endif
