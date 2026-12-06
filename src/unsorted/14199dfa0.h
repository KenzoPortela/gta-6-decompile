#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146478220 \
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
struct class_146478220_vtbl { FD_SLOTS_class_146478220 } __attribute__((packed));
_Static_assert(sizeof(struct class_146478220_vtbl) == 80, "");
#define FD_FIELDS_class_146478220 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_146478220 { union { struct class_146478220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146478220 
#ifdef __cplusplus
struct class_146478220 * ctor(); struct class_146478220 * deleting_dtor(uint32_t a2); void * vf1(void *a2, struct s_14004dc20_0 *a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146478220) == 40, "");

struct class_146478220;

extern const uint8_t g_146478220[];

struct class_146478220 *sub_14199dfa0(void);

#ifdef __cplusplus
}
#endif
