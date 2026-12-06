#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465cf5b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465cf5b0_vtbl { FD_SLOTS_class_1465cf5b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cf5b0_vtbl) == 88, "");
#define FD_FIELDS_class_1465cf5b0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[3]; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[4]; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[40]; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_1465cf5b0 { union { struct class_1465cf5b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cf5b0 
#ifdef __cplusplus
int8_t vf4(struct s_140096f50_37 *a2); struct class_1465cf5b0 * ctor(); struct class_1465cf5b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cf5b0) == 72, "");

struct class_1465cf5b0;

extern const uint8_t g_1465cf5b0[];

struct class_1465cf5b0 *sub_1442b5140(void);
void sub_1442b5170(uint64_t a1, struct class_1465cf5b0 *a2);

#ifdef __cplusplus
}
#endif
