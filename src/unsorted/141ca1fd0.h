#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ca1fd0_0 s_1400016d0_33
#define s_141ca22a0_1 s_1400016d0_33
#define s_141ca2360_32 s_1400016d0_33
#define s_141ca2360_33 s_140073c90_0
#define s_141ca2570_32 s_140073c90_33
#define s_141ca2570_33 s_14047ccb0_0
#define s_141ca2570_35 s_1404be590_36
#define s_141ca1fd0_2 s_140218480_32
#define s_141ca1fd0_32 s_140003fc0_36
#define s_141ca2360_34 s_140014c20_0
#define s_141ca2360_35 s_1400019e0_34
#define s_141ca2570_0 s_1401aded0_32
#define s_141ca2570_34 s_140049890_33
#define s_141ca2570_36 s_140003fc0_36
#define s_141ca2570_37 s_140003fc0_36
#define s_141ca2570_38 s_140003fc0_36
#define s_141ca2570_39 s_140003fc0_36
#define s_141ca2570_40 s_140003fc0_36
#define s_141ca2570_41 s_140003fc0_36
#define s_141ca2570_42 s_140003fc0_36
#define s_141ca2570_43 s_140003fc0_36
#define s_141ca2570_45 s_140003fc0_36
#define s_141ca2570_46 s_140003fc0_36
#define s_141ca2570_47 s_140003fc0_36
#define s_141ca2570_48 s_140003fc0_36
#define s_141ca2570_49 s_140003fc0_36

struct s_141ca2360_3 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ca2360_3) == 16, "");
struct s_141ca2570_44 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ca2570_44) == 16, "");

struct class_1462e6510;
struct class_1465a8b10;
struct s_1400016d0_33;
struct s_140218480_32;
struct s_1400016d0_33;
struct s_141ca2360_3;
struct s_1401aded0_32;

void *sub_141ca1fd0(struct s_141ca1fd0_0 *a1, uint32_t a2, struct s_141ca1fd0_2 *a3);
void *sub_141ca22a0(struct class_1465a8b10 *a1, struct s_141ca22a0_1 *a2);
uint64_t sub_141ca2310(void *a1, uint32_t a2);
void sub_141ca2360(void *a1, uint32_t a2, uint64_t a3, struct s_141ca2360_3 *a4);
int32_t sub_141ca2570(struct s_141ca2570_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint8_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
