#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146533640 \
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
struct class_146533640_vtbl { FD_SLOTS_class_146533640 } __attribute__((packed));
_Static_assert(sizeof(struct class_146533640_vtbl) == 80, "");
#define FD_FIELDS_class_146533640 \
    uint8_t _pad_0x8[8];
struct class_146533640 { union { struct class_146533640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146533640 
#ifdef __cplusplus
int8_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146533640) == 16, "");

struct class_146533640;

extern const uint8_t g_146533640[];

void sub_143b9eb90(uint64_t a1, struct class_146533640 *a2);

#ifdef __cplusplus
}
#endif
