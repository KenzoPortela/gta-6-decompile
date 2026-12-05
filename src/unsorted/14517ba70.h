#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14517bf80_0 s_14002cd70_0
#define s_14517ba70_0 s_1402abbd0_0
#define s_14517ba70_1 s_1402abbd0_1
#define s_14517ba70_32 s_140322b60_36
#define s_14517bd70_0 s_140322b60_36
#define s_14517ba70_33 s_1400095a0_32
#define s_14517ba70_34 s_14146f3f0_33
#define s_14517bd70_32 s_1400095a0_32
#define s_14517bd70_33 s_140323c20_32
#define s_14517bd70_34 s_140233b20_33
#define s_14517be30_33 s_140096f50_165
#define s_14517be30_34 s_14002dec0_36
#define s_14517be70_32 s_1400095a0_32

struct s_14517be30_32 {
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[27];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14517be30_32) == 64, "");
struct s_14517bf80_33 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14517bf80_33) == 232, "");
#define s_14517bf80_32 class_14667ad00

#define s_144ece020_0 class_14667ad00
struct class_14667ad00;
struct s_1402abbd0_0;
struct s_1402abbd0_1;
struct s_140322b60_36;
struct s_14002cd70_0;

int32_t sub_14517ba70(struct s_14517ba70_0 *a1, struct s_14517ba70_1 *a2);
void sub_14517bd50(void *a1, uint8_t a2);
int8_t sub_14517bd70(struct s_14517bd70_0 *a1, uint16_t a2, uint32_t a3);
void *sub_14517be30(struct s_144ece020_0 *a1);
void *sub_14517be70(struct s_144ece020_0 *a1);
void sub_14517beb0(struct s_14517bf80_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint8_t a6);
int32_t sub_14517bf80(struct s_14517bf80_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
