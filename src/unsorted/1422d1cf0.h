#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14619c780 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14619c780_vtbl { FD_SLOTS_class_14619c780 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619c780_vtbl) == 72, "");
#define FD_FIELDS_class_14619c780 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t _pad_0x1a[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint16_t f0x18_16; \
        }; \
    };
struct class_14619c780 { union { struct class_14619c780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619c780 
#ifdef __cplusplus
int8_t vf7(); struct class_14619c780 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619c780) == 32, "");

struct class_14619c780;

extern const uint8_t g_14619c780[];

struct class_14619c780 *sub_1422d1cf0(void);
void sub_1422d1d20(uint64_t a1, struct class_14619c780 *a2);

#ifdef __cplusplus
}
#endif
