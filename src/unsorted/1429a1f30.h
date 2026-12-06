#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429a20b0_2 s_140c27880_0
#define s_1429a2270_2 s_140c27880_0
#define s_1429a2840_2 s_140c27880_0
#define s_1429a20b0_1 s_140003340_34
#define s_1429a2240_2 s_140003340_34
#define s_1429a2270_1 s_140261fe0_0
#define s_1429a2270_32 s_14001a900_38
#define s_1429a2450_2 s_1400f7570_0
#define s_1429a29b0_2 s_140007b80_0
#define s_1429a2a70_2 s_140007b80_0

#define FD_SLOTS_class_14630bbc0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor;
struct class_14630bbc0_vtbl { FD_SLOTS_class_14630bbc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630bbc0_vtbl) == 32, "");
#define FD_FIELDS_class_14630bbc0 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6]; \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14630bbc0 { union { struct class_14630bbc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630bbc0 
#ifdef __cplusplus
struct class_14630bbc0 * deleting_dtor(uint32_t a2); uint64_t vf0(uint64_t a2, struct s_140007b80_0 *a3); uint64_t vf2(uint64_t a2, struct s_140007b80_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630bbc0) == 32, "");

struct class_14630bbc0;
struct class_14630d590;
struct s_140003340_34;
struct s_140c27880_0;
struct s_140003340_34;
struct s_140261fe0_0;
struct s_140c27880_0;
struct s_1400f7570_0;
struct s_140c27880_0;
struct s_140007b80_0;
struct s_140007b80_0;

extern const uint8_t g_14630bbc0[];

uint64_t sub_1429a20b0(uint64_t a1, struct s_1429a20b0_1 *a2, struct s_1429a20b0_2 *a3);
int32_t sub_1429a2240(void *a1, uint16_t a2, struct s_1429a2240_2 *a3);
uint64_t sub_1429a2270(uint64_t a1, struct s_1429a2270_1 *a2, struct s_1429a2270_2 *a3);
void sub_1429a2450(void *a1, uint64_t a2, struct s_1429a2450_2 *a3);
uint64_t class_14630bb90__vf1(uint64_t a1, uint64_t a2, struct s_1429a2840_2 *a3);

#ifdef __cplusplus
}
#endif
