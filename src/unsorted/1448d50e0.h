#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146693460 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146693460_vtbl { FD_SLOTS_class_146693460 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693460_vtbl) == 40, "");
#define FD_FIELDS_class_146693460 \
    uint64_t f0x8_64;
struct class_146693460 { union { struct class_146693460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693460 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693460) == 16, "");

struct class_146693460;

extern const uint8_t g_146693460[];

struct class_146693460 *sub_1448d50e0(void);
void sub_1448d5110(uint64_t a1, struct class_146693460 *a2);

#ifdef __cplusplus
}
#endif
