#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146534290 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_146534290_vtbl { FD_SLOTS_class_146534290 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534290_vtbl) == 80, "");
#define FD_FIELDS_class_146534290 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_146534290 { union { struct class_146534290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146534290 
#ifdef __cplusplus
int32_t vf4(); struct class_146534290 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146534290) == 32, "");

struct class_146534290;

extern const uint8_t g_146534290[];

struct class_146534290 *sub_14207e590(void);

#ifdef __cplusplus
}
#endif
