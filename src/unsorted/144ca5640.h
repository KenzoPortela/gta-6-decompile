#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671d180 \
    fn_t vf0; \
    fn_t vf1;
struct class_14671d180_vtbl { FD_SLOTS_class_14671d180 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d180_vtbl) == 16, "");
#define FD_FIELDS_class_14671d180 \
    uint64_t f0x8_64;
struct class_14671d180 { union { struct class_14671d180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d180 
#ifdef __cplusplus
struct class_14671d180 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d180) == 16, "");

struct class_14671d180;

extern const uint8_t g_14671d180[];

struct class_14671d180 *sub_144ca5640(void);
void sub_144ca5670(uint64_t a1, struct class_14671d180 *a2);

#ifdef __cplusplus
}
#endif
