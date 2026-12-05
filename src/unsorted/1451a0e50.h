#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451a0e50_1 s_1400f9e50_32
#define s_1451a0ee0_0 s_1400f9e50_32
#define s_1451a0ee0_33 s_1401decb0_36
#define s_1451a0ee0_35 s_1401decb0_36
#define s_1451a0ee0_34 s_1401decb0_37
#define s_1451a0ee0_36 s_1401decb0_37
#define s_1451a0e50_0 s_140003ab0_36
#define s_1451a0ee0_32 s_14025b9a0_34
#define s_1451a0ee0_37 s_1401a2ec0_34

struct s_1451a0ee0_1 {
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[712];
    uint32_t f0x348_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a0ee0_1) == 844, "");

struct s_140003ab0_36;
struct s_1400f9e50_32;
struct s_1400f9e50_32;
struct s_1451a0ee0_1;

void sub_1451a0e50(struct s_1451a0e50_0 *a1, struct s_1451a0e50_1 *a2);
int32_t sub_1451a0ee0(struct s_1451a0ee0_0 *a1, struct s_1451a0ee0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
