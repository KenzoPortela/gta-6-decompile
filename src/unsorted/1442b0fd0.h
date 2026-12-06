#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d0720 \
    fn_t vf0; \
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
struct class_1465d0720_vtbl { FD_SLOTS_class_1465d0720 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0720_vtbl) == 88, "");
#define FD_FIELDS_class_1465d0720 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[28]; \
            uint16_t f0x30_16; \
            uint8_t _pad_0x32[2]; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[44]; \
            uint64_t f0x34_64; \
        }; \
    };
struct class_1465d0720 { union { struct class_1465d0720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d0720 
#ifdef __cplusplus
int32_t vf4(struct s_14002dec0_36 *a2); struct class_1465d0720 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0720) == 64, "");

struct class_1465d0720;

extern const uint8_t g_1465d0720[];

struct class_1465d0720 *sub_1442b0fd0(void);
void sub_1442b1000(uint64_t a1, struct class_1465d0720 *a2);

#ifdef __cplusplus
}
#endif
