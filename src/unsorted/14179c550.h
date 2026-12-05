#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14179c550_32 s_140001440_32
#define s_14179c5c0_2 s_140003340_34
#define s_14179c5c0_32 s_140001550_32
#define s_14179c5c0_33 s_140003a10_33
#define s_14179c5c0_34 s_140003fc0_33
#define s_14179c5c0_35 s_140001440_32
#define s_14179c5c0_36 s_140003a10_33

#define FD_SLOTS_class_146615530 \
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
struct class_146615530_vtbl { FD_SLOTS_class_146615530 } __attribute__((packed));
_Static_assert(sizeof(struct class_146615530_vtbl) == 88, "");
#define FD_FIELDS_class_146615530 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_146615530 { union { struct class_146615530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146615530 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146615530) == 24, "");
struct s_14179c5c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2304];
    uint64_t f0x908_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179c5c0_0) == 2320, "");

struct class_146615530;
struct s_14004dc20_0;
struct s_14179c5c0_0;
struct s_140003340_34;

void sub_14179c5c0(struct s_14179c5c0_0 *a1, void *a2, struct s_14179c5c0_2 *a3);

#ifdef __cplusplus
}
#endif
