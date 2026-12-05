#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aa6600_32 s_14003d350_38

#define FD_SLOTS_class_1465d9310 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d9310_vtbl { FD_SLOTS_class_1465d9310 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d9310_vtbl) == 72, "");
#define FD_FIELDS_class_1465d9310 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20];
struct class_1465d9310 { union { struct class_1465d9310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d9310 
#ifdef __cplusplus
struct class_1465d9310 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_141aa6600_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d9310) == 32, "");
struct s_141aa6600_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa6600_1) == 24, "");
#define s_141aa6600_33 class_146628a10

struct class_1465d0b40;
struct class_1465d9310;
struct s_141aa6600_1;

extern const uint8_t g_1465d0b40[];


#ifdef __cplusplus
}
#endif
