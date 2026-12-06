#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461a6560 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1461a6560_vtbl { FD_SLOTS_class_1461a6560 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6560_vtbl) == 80, "");
#define FD_FIELDS_class_1461a6560 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1461a6560 { union { struct class_1461a6560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a6560 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6560) == 16, "");

struct class_1461a6560;

extern const uint8_t g_1461a6560[];

struct class_1461a6560 *sub_1422d0fd0(void);
void sub_1422d1000(uint64_t a1, struct class_1461a6560 *a2);

#ifdef __cplusplus
}
#endif
