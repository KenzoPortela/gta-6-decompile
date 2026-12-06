#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14660e690 \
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
struct class_14660e690_vtbl { FD_SLOTS_class_14660e690 } __attribute__((packed));
_Static_assert(sizeof(struct class_14660e690_vtbl) == 88, "");
#define FD_FIELDS_class_14660e690 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint64_t f0x28_64; \
        }; \
    };
struct class_14660e690 { union { struct class_14660e690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14660e690 
#ifdef __cplusplus
int32_t vf4(struct s_140096f50_37 *a2); void sub_14440f810(void *a2, void *a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9, uint64_t a10);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14660e690) == 56, "");

struct class_14660e690;

extern const uint8_t g_14660e690[];

struct class_14660e690 *sub_1420e6400(void);

#ifdef __cplusplus
}
#endif
