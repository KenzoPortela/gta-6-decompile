#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14225e620_0 s_14225e270_0
#define s_14225e7a0_0 s_14005b720_0
#define s_14225e270_0 s_14005b720_0

#define FD_SLOTS_class_146197e30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146197e30_vtbl { FD_SLOTS_class_146197e30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146197e30_vtbl) == 64, "");
#define FD_FIELDS_class_146197e30 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3];
struct class_146197e30 { union { struct class_146197e30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146197e30 
#ifdef __cplusplus
struct class_146197e30 * vf4(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146197e30) == 32, "");

struct class_146197e30;
struct s_14005b720_0;
struct s_14005b720_0;

extern const uint8_t g_146197e30[];

void sub_14225e620(struct s_14225e620_0 *a1, void *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint32_t a6);
int8_t class_146197e30__vf0(uint64_t a1, void *a2);
void *class_146197e30__vf1(uint64_t a1, void *a2);
void sub_14225e790(void *a1);
void sub_14225e7a0(struct s_14225e7a0_0 *a1, void *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
