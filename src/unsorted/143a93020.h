#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146528398 \
    fn_t vf0; \
    fn_t vf1;
struct class_146528398_vtbl { FD_SLOTS_class_146528398 } __attribute__((packed));
_Static_assert(sizeof(struct class_146528398_vtbl) == 16, "");
#define FD_FIELDS_class_146528398 \
    uint8_t _pad_0x8[100]; \
    uint32_t f0x6c_32;
struct class_146528398 { union { struct class_146528398_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146528398 
#ifdef __cplusplus
struct class_146528398 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146528398) == 112, "");

struct class_146528398;

extern const uint8_t g_146528398[];

struct class_146528398 *sub_143a93020(void);
void sub_143a93050(uint64_t a1, struct class_146528398 *a2);

#ifdef __cplusplus
}
#endif
