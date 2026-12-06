#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463bac48 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463bac48_vtbl { FD_SLOTS_class_1463bac48 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463bac48_vtbl) == 16, "");
#define FD_FIELDS_class_1463bac48 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[24];
struct class_1463bac48 { union { struct class_1463bac48_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463bac48 
#ifdef __cplusplus
struct class_1463bac48 * ctor(); struct class_1463bac48 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463bac48) == 48, "");

struct class_1463bac48;
struct class_14659e650;

extern const uint8_t g_1463bac48[];
extern uint64_t g_146a9e6a0;

struct class_1463bac48 *sub_14302e860(void);
void sub_14302e890(uint64_t a1, struct class_1463bac48 *a2);
struct class_14659e650 *class_1463bac48__vf1(void);

#ifdef __cplusplus
}
#endif
