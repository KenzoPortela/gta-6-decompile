#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146691fe8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146691fe8_vtbl { FD_SLOTS_class_146691fe8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146691fe8_vtbl) == 16, "");
#define FD_FIELDS_class_146691fe8 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[8]; \
    uint64_t f0x18_64;
struct class_146691fe8 { union { struct class_146691fe8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146691fe8 
#ifdef __cplusplus
struct class_146691fe8 * ctor(); struct class_146691fe8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146691fe8) == 32, "");

struct class_14659e650;
struct class_146691fe8;

extern const uint8_t g_146691fe8[];
extern uint64_t g_146dd8518;

struct class_146691fe8 *sub_1448c1420(void);
void sub_1448c1450(uint64_t a1, struct class_146691fe8 *a2);
struct class_14659e650 *class_146691fe8__vf1(void);

#ifdef __cplusplus
}
#endif
