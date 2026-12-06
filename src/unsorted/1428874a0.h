#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fad40 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462fad40_vtbl { FD_SLOTS_class_1462fad40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fad40_vtbl) == 72, "");
#define FD_FIELDS_class_1462fad40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint8_t _pad_0x10[23016]; \
            uint32_t f0x59f8_32; \
            uint32_t f0x59fc_32; \
            uint32_t f0x5a00_32; \
            uint8_t f0x5a04_8; \
            uint8_t _pad_0x5a05[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[23020]; \
            uint64_t f0x59fc_64; \
        }; \
    };
struct class_1462fad40 { union { struct class_1462fad40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fad40 
#ifdef __cplusplus
int32_t vf7(); int8_t vf4(); int8_t vf6(); struct class_1462fad40 * ctor(); struct class_1462fad40 * ctor_2(uint8_t a2); struct class_1462fad40 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf2(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fad40) == 23048, "");

struct class_1462fad40;

extern const uint8_t g_1462fad40[];

struct class_1462fad40 *sub_1428874a0(void);
void sub_1428874d0(uint64_t a1, struct class_1462fad40 *a2);

#ifdef __cplusplus
}
#endif
