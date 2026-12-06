#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146615890 \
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
struct class_146615890_vtbl { FD_SLOTS_class_146615890 } __attribute__((packed));
_Static_assert(sizeof(struct class_146615890_vtbl) == 88, "");
#define FD_FIELDS_class_146615890 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t _pad_0x1a[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_146615890 { union { struct class_146615890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146615890 
#ifdef __cplusplus
int8_t vf4(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146615890) == 32, "");

struct class_146615890;

extern const uint8_t g_146615890[];

struct class_146615890 *sub_1444010b0(void);
void sub_1444010f0(uint64_t a1, struct class_146615890 *a2);

#ifdef __cplusplus
}
#endif
