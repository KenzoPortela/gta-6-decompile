#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14138be30_0 s_1405f0840_0
#define s_14138bdc0_32 s_140007210_32
#define s_14138bdc0_33 s_1400e7bc0_33

#define FD_SLOTS_class_14667a0d0 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_14667a0d0_vtbl { FD_SLOTS_class_14667a0d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667a0d0_vtbl) == 104, "");
#define FD_FIELDS_class_14667a0d0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_14667a0d0 { union { struct class_14667a0d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667a0d0 
#ifdef __cplusplus
struct class_14667a0d0 * deleting_dtor(uint32_t a2); uint64_t vf9(struct s_1402529b0_3 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667a0d0) == 24, "");

struct class_14667a0d0;
struct s_1405f0840_0;

extern const uint8_t g_14667a0d0[];

void sub_14138be30(struct s_14138be30_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
