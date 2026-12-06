#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466082d0 \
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
struct class_1466082d0_vtbl { FD_SLOTS_class_1466082d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466082d0_vtbl) == 88, "");
#define FD_FIELDS_class_1466082d0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t f0x15_8; \
            uint8_t _pad_0x16[2]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[4]; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[12]; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_1466082d0 { union { struct class_1466082d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466082d0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_1466082d0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466082d0) == 64, "");

struct class_1466082d0;

extern const uint8_t g_1466082d0[];

struct class_1466082d0 *sub_1420e93b0(void);

#ifdef __cplusplus
}
#endif
