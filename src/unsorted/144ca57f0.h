#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671d150 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671d150_vtbl { FD_SLOTS_class_14671d150 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d150_vtbl) == 16, "");
#define FD_FIELDS_class_14671d150 \
    uint64_t f0x8_64;
struct class_14671d150 { union { struct class_14671d150_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d150 
#ifdef __cplusplus
struct class_14671d150 * ctor(); struct class_14671d150 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d150) == 16, "");

struct class_14659e650;
struct class_14671d150;

extern const uint8_t g_14671d150[];

struct class_14671d150 *sub_144ca57f0(void);
void sub_144ca5820(uint64_t a1, struct class_14671d150 *a2);
struct class_14659e650 *class_14671d150__vf1(void);

#ifdef __cplusplus
}
#endif
