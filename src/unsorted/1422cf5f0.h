#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14619c9b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14619c9b0_vtbl { FD_SLOTS_class_14619c9b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619c9b0_vtbl) == 72, "");
#define FD_FIELDS_class_14619c9b0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_14619c9b0 { union { struct class_14619c9b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619c9b0 
#ifdef __cplusplus
int8_t vf7(); struct class_14619c9b0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619c9b0) == 16, "");

struct class_14619c9b0;

extern const uint8_t g_14619c9b0[];

struct class_14619c9b0 *sub_1422cf5f0(void);
void sub_1422cf620(uint64_t a1, struct class_14619c9b0 *a2);

#ifdef __cplusplus
}
#endif
