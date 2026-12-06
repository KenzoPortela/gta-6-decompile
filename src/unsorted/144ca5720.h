#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671d160 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671d160_vtbl { FD_SLOTS_class_14671d160 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d160_vtbl) == 16, "");
#define FD_FIELDS_class_14671d160 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14671d160 { union { struct class_14671d160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d160 
#ifdef __cplusplus
struct class_14671d160 * ctor(); struct class_14671d160 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d160) == 24, "");

struct class_14659e650;
struct class_14671d160;

extern const uint8_t g_14671d160[];

struct class_14671d160 *sub_144ca5720(void);
void sub_144ca5750(uint64_t a1, struct class_14671d160 *a2);
struct class_14659e650 *class_14671d160__vf1(void);

#ifdef __cplusplus
}
#endif
