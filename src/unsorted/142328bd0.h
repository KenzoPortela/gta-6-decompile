#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461ba7c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461ba7c0_vtbl { FD_SLOTS_class_1461ba7c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ba7c0_vtbl) == 72, "");
#define FD_FIELDS_class_1461ba7c0 \
    uint64_t f0x8_64;  \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1461ba7c0 { union { struct class_1461ba7c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ba7c0 
#ifdef __cplusplus
int32_t vf8(uint64_t a2, struct s_14050c330_0 *a3, uint64_t a4, uint32_t a5); struct class_1461ba7c0 * ctor(); struct class_1461ba7c0 * vf4(uint32_t a2); void sub_142328cd0(struct s_14050c330_0 *a2); void sub_142328cd0(struct s_14050c330_0 *a2, uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ba7c0) == 24, "");

struct class_1461ba7c0;

extern const uint8_t g_1461ba7c0[];

struct class_1461ba7c0 *sub_142328bd0(void);
void sub_142328c00(uint64_t a1, struct class_1461ba7c0 *a2);

#ifdef __cplusplus
}
#endif
