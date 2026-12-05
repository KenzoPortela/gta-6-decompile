#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413a5d60_0 s_1401d85a0_41
#define s_1413a6440_32 s_1400f9050_37

#define FD_SLOTS_class_14669b8f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14669b8f0_vtbl { FD_SLOTS_class_14669b8f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669b8f0_vtbl) == 24, "");
#define FD_FIELDS_class_14669b8f0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint64_t f0x14_64; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[20]; \
            uint64_t f0x1c_64; \
            uint64_t f0x24_64; \
        }; \
    };
struct class_14669b8f0 { union { struct class_14669b8f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669b8f0 
#ifdef __cplusplus
int8_t vf2(struct s_1413a6440_0 *a2, void *a3); uint128_t sub_1413a6540(void *a2, void *a3, void *a4); uint128_t sub_1413a6690(void *a2, void *a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669b8f0) == 48, "");
struct s_1413a6440_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a6440_0) == 72, "");

struct class_14669b8f0;
struct s_1401d85a0_41;
struct s_1413a6440_0;

int32_t sub_1413a5d60(struct s_1413a5d60_0 *a1, struct s_1413a6440_0 *a2, void *a3);
void sub_1413a6440(struct s_1413a6440_0 *a1, uint64_t a2, void *a3);
uint128_t sub_1413a64c0(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
