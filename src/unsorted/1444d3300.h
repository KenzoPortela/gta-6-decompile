#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444d3300_2 s_140057970_32
#define s_1444d3300_32 s_140c272f0_34
#define s_1444d34e0_1 s_140003340_34
#define s_1444d34e0_2 s_140057970_32
#define s_1444d3570_2 s_140057970_32
#define s_1444d35f0_1 s_14003aff0_32
#define s_1444d35f0_2 s_140057970_32
#define s_1444d36b0_0 s_14001b020_1
#define s_1407cd3d0_1 s_1407cd390_32

struct s_1444d3300_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444d3300_1) == 26, "");

struct s_1407cd390_32;
struct s_1444d3300_1;
struct s_140057970_32;
struct s_140003340_34;
struct s_140057970_32;
struct s_140057970_32;
struct s_14003aff0_32;
struct s_140057970_32;
struct s_14001b020_1;

int8_t sub_1444d3300(struct s_1407cd3d0_1 *a1, struct s_1444d3300_1 *a2, struct s_1444d3300_2 *a3);
int8_t sub_1444d34e0(struct s_1407cd3d0_1 *a1, struct s_1444d34e0_1 *a2, struct s_1444d34e0_2 *a3);
int8_t sub_1444d3570(struct s_1407cd3d0_1 *a1, uint64_t a2, struct s_1444d3570_2 *a3);
int32_t sub_1444d35f0(struct s_1407cd3d0_1 *a1, struct s_1444d35f0_1 *a2, struct s_1444d35f0_2 *a3);
void sub_1444d36b0(struct s_1444d36b0_0 *a1, uint16_t a2, void *a3);

#ifdef __cplusplus
}
#endif
