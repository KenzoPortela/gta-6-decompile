#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aa6510_32 s_14003d350_38

#define FD_SLOTS_class_1465d1020 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d1020_vtbl { FD_SLOTS_class_1465d1020 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1020_vtbl) == 72, "");
#define FD_FIELDS_class_1465d1020 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[6];
struct class_1465d1020 { union { struct class_1465d1020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d1020 
#ifdef __cplusplus
struct class_1465d1020 * ctor(); uint64_t vf1(struct s_141aa6510_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1020) == 24, "");
struct s_141aa6510_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa6510_1) == 24, "");
#define s_141aa6510_33 class_146628a10

struct class_1465d0cc0;
struct class_1465d1020;
struct s_141aa6510_1;

extern const uint8_t g_1465d0cc0[];


#ifdef __cplusplus
}
#endif
