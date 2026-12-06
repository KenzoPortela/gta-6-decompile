#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146340740 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146340740_vtbl { FD_SLOTS_class_146340740 } __attribute__((packed));
_Static_assert(sizeof(struct class_146340740_vtbl) == 40, "");
#define FD_FIELDS_class_146340740
struct class_146340740 { union { struct class_146340740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146340740 } __attribute__((packed));
_Static_assert(sizeof(struct class_146340740) == 8, "");

struct class_146340740;

extern const uint8_t g_146340740[];

struct class_146340740 *sub_142bea810(void);
void sub_142bea840(uint64_t a1, struct class_146340740 *a2);

#ifdef __cplusplus
}
#endif
