#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b0c230_0 s_140095710_0
#define s_141b0cd70_0 s_140095710_0
#define s_141b0c230_32 s_140411110_33
#define s_141b0cd70_34 s_140411110_33
#define s_141b0c230_2 s_1413a15a0_2
#define s_141b0c230_3 s_140055dd0_32
#define s_141b0c650_2 s_1407815e0_37
#define s_141b0c6f0_2 s_14005bce0_47
#define s_141b0c6f0_32 s_140040480_32
#define s_141b0c760_32 s_14010f240_34
#define s_141b0c760_34 s_140040480_32
#define s_141b0cd70_33 s_14000b810_32
#define s_1413a15a0_2 s_1401134e0_2
#define s_14443f000_0 s_1400d0610_32

struct s_141b0c6f0_3 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b0c6f0_3) == 16, "");
struct s_141b0c760_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b0c760_33) == 65, "");
#define s_141b0cd70_32 class_14667b160

struct s_140095710_0;
struct s_1401134e0_2;
struct s_140055dd0_32;
struct s_1407815e0_37;
struct s_14005bce0_47;
struct s_141b0c6f0_3;
struct s_140095710_0;
struct s_1400d0610_32;

extern const uint8_t g_146622d40[];

int32_t sub_141b0c230(struct s_141b0c230_0 *a1, void *a2, struct s_141b0c230_2 *a3, struct s_141b0c230_3 *a4);
int8_t sub_141b0c620(void *a1, void *a2, struct s_141b0c650_2 *a3, void *a4, uint64_t a5);
int8_t sub_141b0c650(uint64_t a1, void *a2, struct s_141b0c650_2 *a3, void *a4, uint64_t a5);
void sub_141b0c6f0(void *a1, void *a2, struct s_141b0c6f0_2 *a3, struct s_141b0c6f0_3 *a4);
void sub_141b0c760(uint64_t a1, void *a2);
int32_t sub_141b0cd70(struct s_141b0cd70_0 *a1, struct s_14443f000_0 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
