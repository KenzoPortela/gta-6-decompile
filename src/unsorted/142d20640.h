#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/141a7c350.h"

#define FD_SLOTS_class_146376100 FD_SLOTS_class_1466e5550
struct class_146376100_vtbl { FD_SLOTS_class_146376100 } __attribute__((packed));
_Static_assert(sizeof(struct class_146376100_vtbl) == 48, "");
#define FD_FIELDS_class_146376100 FD_FIELDS_class_1466e5550 \
    uint8_t _pad_0xa4[12];
struct class_146376100 { union { struct class_146376100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146376100 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146376100) == 176, "");

extern const uint8_t g_146376100[];

void sub_142d20640(void);

#ifdef __cplusplus
}
#endif
