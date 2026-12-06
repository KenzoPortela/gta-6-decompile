#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d5610 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1465d5610_vtbl { FD_SLOTS_class_1465d5610 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d5610_vtbl) == 80, "");
#define FD_FIELDS_class_1465d5610 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[10]; \
            uint16_t f0x12_16; \
            uint8_t _pad1_0x14[14]; \
            uint16_t f0x22_16; \
            uint8_t _pad1_0x24[14]; \
            uint16_t f0x32_16; \
        }; \
    };
struct class_1465d5610 { union { struct class_1465d5610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d5610 
#ifdef __cplusplus
struct class_1465d5610 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d5610) == 56, "");

struct class_1465d5610;

extern const uint8_t g_1465d5610[];

struct class_1465d5610 *sub_1442f7110(void);
void sub_1442f7160(uint64_t a1, struct class_1465d5610 *a2);

#ifdef __cplusplus
}
#endif
