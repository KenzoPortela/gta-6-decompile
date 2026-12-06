#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671dfa8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671dfa8_vtbl { FD_SLOTS_class_14671dfa8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671dfa8_vtbl) == 16, "");
#define FD_FIELDS_class_14671dfa8 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[16]; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[16]; \
    uint64_t f0x38_64;  \
    uint8_t _pad_0x40[16];
struct class_14671dfa8 { union { struct class_14671dfa8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671dfa8 
#ifdef __cplusplus
struct class_14671dfa8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671dfa8) == 80, "");

struct class_14671dfa8;

struct class_14671dfa8 *sub_144ca7a80(void);

#ifdef __cplusplus
}
#endif
