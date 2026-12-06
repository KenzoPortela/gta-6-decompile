#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146693d38 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146693d38_vtbl { FD_SLOTS_class_146693d38 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693d38_vtbl) == 16, "");
#define FD_FIELDS_class_146693d38 \
    uint8_t _pad_0x8[16];
struct class_146693d38 { union { struct class_146693d38_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693d38 
#ifdef __cplusplus
struct class_146693d38 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693d38) == 24, "");

struct class_146693d38;

extern const uint8_t g_146693d38[];

struct class_146693d38 *sub_1448c9000(void);
void sub_1448c9030(uint64_t a1, struct class_146693d38 *a2);

#ifdef __cplusplus
}
#endif
