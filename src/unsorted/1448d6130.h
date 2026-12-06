#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146693348 \
    fn_t vf0; \
    fn_t vf1;
struct class_146693348_vtbl { FD_SLOTS_class_146693348 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693348_vtbl) == 16, "");
#define FD_FIELDS_class_146693348
struct class_146693348 { union { struct class_146693348_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693348 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693348) == 8, "");

struct class_146693348;

extern const uint8_t g_146693348[];

struct class_146693348 *sub_1448d6130(void);
void sub_1448d6160(uint64_t a1, struct class_146693348 *a2);

#ifdef __cplusplus
}
#endif
