#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443f3550_32 s_140001550_32
#define s_1443f3550_33 s_140003a10_33
#define s_1443f3550_34 s_140003fc0_33

#define FD_SLOTS_class_14661b250 \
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
struct class_14661b250_vtbl { FD_SLOTS_class_14661b250 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661b250_vtbl) == 88, "");
#define FD_FIELDS_class_14661b250 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_14661b250 { union { struct class_14661b250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661b250 
#ifdef __cplusplus
uint64_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661b250) == 24, "");

struct class_14661b250;

extern const uint8_t g_14661b250[];

struct class_14661b250 *sub_1443f3550(void);

#ifdef __cplusplus
}
#endif
