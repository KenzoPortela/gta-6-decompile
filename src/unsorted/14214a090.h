#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146709eb0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146709eb0_vtbl { FD_SLOTS_class_146709eb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146709eb0_vtbl) == 32, "");
#define FD_FIELDS_class_146709eb0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[5]; \
            uint64_t f0xd_64; \
        }; \
    };
struct class_146709eb0 { union { struct class_146709eb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146709eb0 
#ifdef __cplusplus
struct class_146709eb0 * deleting_dtor(uint32_t a2); uint64_t sub_144c3c0c0(uint32_t a2); void dtor(); void sub_14214a090();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146709eb0) == 21, "");
struct s_14214a090_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14214a090_0) == 21, "");

struct class_146709eb0;

extern uint64_t g_14ab44350;


#ifdef __cplusplus
}
#endif
