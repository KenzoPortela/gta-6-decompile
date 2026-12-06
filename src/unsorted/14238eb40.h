#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461cbf00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461cbf00_vtbl { FD_SLOTS_class_1461cbf00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cbf00_vtbl) == 48, "");
#define FD_FIELDS_class_1461cbf00 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1461cbf00 { union { struct class_1461cbf00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cbf00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cbf00) == 16, "");

struct class_1461cbf00;

extern const uint8_t g_1461cbf00[];

struct class_1461cbf00 *sub_14238eb40(void);
void sub_14238eb70(uint64_t a1, struct class_1461cbf00 *a2);

#ifdef __cplusplus
}
#endif
