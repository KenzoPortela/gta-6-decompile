#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d7f10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465d7f10_vtbl { FD_SLOTS_class_1465d7f10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d7f10_vtbl) == 56, "");
#define FD_FIELDS_class_1465d7f10 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465d7f10 { union { struct class_1465d7f10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d7f10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d7f10) == 16, "");

struct class_1465d7f10;

extern const uint8_t g_1465d7f10[];

struct class_1465d7f10 *sub_1442bfdc0(void);
void sub_1442bfdf0(uint64_t a1, struct class_1465d7f10 *a2);

#ifdef __cplusplus
}
#endif
