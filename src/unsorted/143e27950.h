#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146559a20 \
    fn_t vf0; \
    fn_t vf1;
struct class_146559a20_vtbl { FD_SLOTS_class_146559a20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146559a20_vtbl) == 16, "");
#define FD_SLOTS_class_14655bbc0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14655bbc0_vtbl { FD_SLOTS_class_14655bbc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655bbc0_vtbl) == 32, "");
#define FD_FIELDS_class_146559a20 \
    uint8_t _pad_0x8[32];
struct class_146559a20 { union { struct class_146559a20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146559a20 
#ifdef __cplusplus
struct class_146559a20 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146559a20) == 40, "");
#define FD_FIELDS_class_14655bbc0 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[32]; \
    uint64_t f0x30_64;  \
    uint8_t _pad_0x38[32];
struct class_14655bbc0 { union { struct class_14655bbc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655bbc0 
#ifdef __cplusplus
struct class_14655bbc0 * deleting_dtor(uint32_t a2); struct class_14655bbc0 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655bbc0) == 88, "");

struct class_14655bbc0;

extern const uint8_t g_14655bbc0[];

struct class_14655bbc0 *sub_143e27950(void);

#ifdef __cplusplus
}
#endif
