#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668c5d8 \
    fn_t vf0; \
    fn_t vf1;
struct class_14668c5d8_vtbl { FD_SLOTS_class_14668c5d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668c5d8_vtbl) == 16, "");
#define FD_SLOTS_class_146693308 FD_SLOTS_class_14668c5d8
struct class_146693308_vtbl { FD_SLOTS_class_146693308 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693308_vtbl) == 16, "");
#define FD_FIELDS_class_14668c5d8 \
    uint64_t f0x8_64;
struct class_14668c5d8 { union { struct class_14668c5d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668c5d8 
#ifdef __cplusplus
struct class_14668c5d8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668c5d8) == 16, "");
#define FD_FIELDS_class_146693308 FD_FIELDS_class_14668c5d8 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146693308 { union { struct class_146693308_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693308 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693308) == 24, "");

struct class_146693308;

extern const uint8_t g_146693308[];

struct class_146693308 *sub_1448d6340(void);
void sub_1448d6380(uint64_t a1, struct class_146693308 *a2);

#ifdef __cplusplus
}
#endif
