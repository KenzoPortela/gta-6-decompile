#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464f1e50 \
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
struct class_1464f1e50_vtbl { FD_SLOTS_class_1464f1e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464f1e50_vtbl) == 88, "");
#define FD_FIELDS_class_1464f1e50 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_1464f1e50 { union { struct class_1464f1e50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464f1e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464f1e50) == 16, "");

struct class_1464f1e50;

extern const uint8_t g_1464f1e50[];

struct class_1464f1e50 *sub_1437281f0(void);
void sub_143728230(uint64_t a1, struct class_1464f1e50 *a2);

#ifdef __cplusplus
}
#endif
