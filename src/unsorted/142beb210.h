#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633ed10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14633ed10_vtbl { FD_SLOTS_class_14633ed10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ed10_vtbl) == 32, "");
#define FD_FIELDS_class_14633ed10 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_14633ed10 { union { struct class_14633ed10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ed10 
#ifdef __cplusplus
struct class_14633ed10 * ctor(); struct class_14633ed10 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ed10) == 32, "");

struct class_14633ed10;
struct class_14659e650;

extern const uint8_t g_14633ed10[];
extern uint64_t g_1469c8d10;

struct class_14633ed10 *sub_142beb210(void);
void sub_142beb240(uint64_t a1, struct class_14633ed10 *a2);
int8_t class_14633ed10__vf1(uint64_t a1, uint32_t a2);
uint64_t class_14633ed10__vf2(void);
struct class_14659e650 *class_14633ed10__vf3(void);

#ifdef __cplusplus
}
#endif
