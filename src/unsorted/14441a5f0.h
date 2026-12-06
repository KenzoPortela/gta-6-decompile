#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14441a5f0_32 s_140001550_32
#define s_14441a5f0_33 s_140003a10_33
#define s_14441a5f0_34 s_140003fc0_33
#define s_14441a670_32 s_140001550_32
#define s_14441a670_33 s_140003a10_33
#define s_14441a670_34 s_140003fc0_33

#define FD_SLOTS_class_146609e30 \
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
struct class_146609e30_vtbl { FD_SLOTS_class_146609e30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146609e30_vtbl) == 88, "");
#define FD_FIELDS_class_146609e30 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_146609e30 { union { struct class_146609e30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146609e30 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146609e30) == 32, "");

struct class_146609e30;

extern const uint8_t g_146609e30[];

struct class_146609e30 *sub_14441a5f0(void);
void sub_14441a670(uint64_t a1, struct class_146609e30 *a2);

#ifdef __cplusplus
}
#endif
