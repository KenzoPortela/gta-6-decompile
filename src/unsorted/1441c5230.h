#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465b5000 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465b5000_vtbl { FD_SLOTS_class_1465b5000 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b5000_vtbl) == 48, "");
#define FD_FIELDS_class_1465b5000 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t f0xd_8; \
            uint8_t _pad_0xe[2]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[8]; \
            uint32_t f0x1c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint16_t f0xc_16; \
        }; \
    };
struct class_1465b5000 { union { struct class_1465b5000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b5000 
#ifdef __cplusplus
struct class_1465b4d40 * vf4(struct s_140143bb0_42 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b5000) == 32, "");

struct class_1465b5000;

extern const uint8_t g_1465b5000[];

struct class_1465b5000 *sub_1441c5230(void);
void sub_1441c5270(uint64_t a1, struct class_1465b5000 *a2);

#ifdef __cplusplus
}
#endif
