#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14198cab0_36 s_1402bc1e0_32
#define s_14198cab0_40 s_140a86920_32
#define s_14198ca40_0 s_140bdbaf0_0
#define s_14198cab0_0 s_140bdbaf0_0
#define s_14198ca40_32 s_140bdbaf0_32
#define s_14198cab0_32 s_140bdbaf0_32
#define s_14198ca40_33 s_140bdc540_38
#define s_14198cab0_34 s_140bdc540_38
#define s_14198cab0_3 s_140d3cc50_2
#define s_14198ca40_36 s_140007210_32

struct s_14198ca40_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198ca40_35) == 16, "");
struct s_14198cab0_2 {
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[71];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198cab0_2) == 216, "");
struct s_14198cab0_33 {
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[87];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[8];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198cab0_33) == 244, "");
struct s_14198cab0_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198cab0_37) == 48, "");
struct s_14198cab0_38 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198cab0_38) == 256, "");
#define s_14198ca40_34 class_14663ea80
#define s_14198cab0_35 class_14663ea80
#define s_14198cab0_39 class_14663ea80

struct s_140bdbaf0_0;
struct s_140bdbaf0_0;
struct s_14198cab0_2;
struct s_140d3cc50_2;

void sub_14198ca40(struct s_14198ca40_0 *a1, uint32_t a2);
void sub_14198cab0(struct s_14198cab0_0 *a1, void *a2, struct s_14198cab0_2 *a3, struct s_14198cab0_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
