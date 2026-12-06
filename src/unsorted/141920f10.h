#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141920f40_32 s_140001550_32
#define s_141920f40_33 s_140003a10_33
#define s_141920f40_34 s_140003fc0_33
#define s_141920f40_35 s_140003a10_33

#define FD_SLOTS_class_146602690 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146602690_vtbl { FD_SLOTS_class_146602690 } __attribute__((packed));
_Static_assert(sizeof(struct class_146602690_vtbl) == 88, "");
#define FD_FIELDS_class_146602690 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint64_t f0x14_64; \
        }; \
    };
struct class_146602690 { union { struct class_146602690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146602690 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_146602690 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146602690) == 56, "");

struct class_146602690;

extern const uint8_t g_146602690[];

struct class_146602690 *sub_141920f10(void);

#ifdef __cplusplus
}
#endif
