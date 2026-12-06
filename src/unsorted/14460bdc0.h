#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14460bdc0_32 s_140001550_32
#define s_14460bdc0_33 s_140003a10_33
#define s_14460bdc0_34 s_140003fc0_33

#define FD_SLOTS_class_14664ced0 \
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
struct class_14664ced0_vtbl { FD_SLOTS_class_14664ced0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14664ced0_vtbl) == 88, "");
#define FD_FIELDS_class_14664ced0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_14664ced0 { union { struct class_14664ced0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14664ced0 
#ifdef __cplusplus
int8_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14664ced0) == 24, "");

struct class_14664ced0;

extern const uint8_t g_14664ced0[];

struct class_14664ced0 *sub_14460bdc0(void);

#ifdef __cplusplus
}
#endif
