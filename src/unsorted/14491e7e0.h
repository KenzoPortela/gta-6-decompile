#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14491e7f0_32 s_14010ab40_32
#define s_14491e7f0_33 s_14010ab40_32
#define s_14491e7f0_0 s_14036ec40_0
#define s_14491e7f0_50 s_14039dc10_41
#define s_14491e7f0_34 s_14001de10_33
#define s_14491e7f0_35 s_140f6c490_2
#define s_14491e7f0_37 s_14001de10_33
#define s_14491e7f0_38 s_14001de10_33
#define s_14491e7f0_39 s_140f6c490_2
#define s_14491e7f0_41 s_14001de10_33
#define s_14491e7f0_42 s_14001de10_33
#define s_14491e7f0_43 s_14029af50_1
#define s_14491e7f0_45 s_14001de10_33
#define s_14491e7f0_46 s_14001de10_33
#define s_14491e7f0_47 s_14029af50_1
#define s_14491e7f0_49 s_14001de10_33
#define s_14491ecc0_32 s_1400095a0_32
#define s_14491ecc0_35 s_140066dc0_40
#define s_14491ecc0_36 s_1400095a0_32
#define s_14491ecc0_39 s_140066dc0_40

struct s_14491e7f0_36 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14491e7f0_36) == 15160, "");
struct s_14491e7f0_40 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14491e7f0_40) == 15160, "");
struct s_14491e7f0_44 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14491e7f0_44) == 15160, "");
struct s_14491e7f0_48 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14491e7f0_48) == 15160, "");
struct s_14491ecc0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14491ecc0_33) == 16, "");
struct s_14491ecc0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14491ecc0_34) == 40, "");
struct s_14491ecc0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14491ecc0_37) == 16, "");
struct s_14491ecc0_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14491ecc0_38) == 40, "");

struct class_14669c860;

uint64_t sub_14491e7f0(struct class_14669c860 *a1, void *a2);
void sub_14491ecc0(void *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
