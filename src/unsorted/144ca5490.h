#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671d190 \
    fn_t vf0; \
    fn_t vf1;
struct class_14671d190_vtbl { FD_SLOTS_class_14671d190 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d190_vtbl) == 16, "");
#define FD_SLOTS_class_14671d1c0 FD_SLOTS_class_14671d190
struct class_14671d1c0_vtbl { FD_SLOTS_class_14671d1c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d1c0_vtbl) == 16, "");
#define FD_FIELDS_class_14671d190 \
    uint64_t f0x8_64;
struct class_14671d190 { union { struct class_14671d190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d190 
#ifdef __cplusplus
struct class_14671d190 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d190) == 16, "");
#define FD_FIELDS_class_14671d1c0 FD_FIELDS_class_14671d190 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14671d1c0 { union { struct class_14671d1c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d1c0 
#ifdef __cplusplus
struct class_14671d1c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d1c0) == 24, "");

struct class_14671d1c0;

extern const uint8_t g_14671d1c0[];

struct class_14671d1c0 *sub_144ca5490(void);
void sub_144ca54c0(uint64_t a1, struct class_14671d1c0 *a2);

#ifdef __cplusplus
}
#endif
