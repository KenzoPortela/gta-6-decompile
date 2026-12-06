#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146198ea0 \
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
struct class_146198ea0_vtbl { FD_SLOTS_class_146198ea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146198ea0_vtbl) == 88, "");
#define FD_FIELDS_class_146198ea0 \
    uint64_t f0x8_64;
struct class_146198ea0 { union { struct class_146198ea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146198ea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146198ea0) == 16, "");

struct class_146198ea0;

extern const uint8_t g_146198ea0[];

struct class_146198ea0 *sub_142250200(void);
void sub_142250230(uint64_t a1, struct class_146198ea0 *a2);

#ifdef __cplusplus
}
#endif
