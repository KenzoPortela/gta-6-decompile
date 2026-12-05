#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144eaa140_33 s_1400016d0_33
#define s_144eaa140_32 s_14002cd70_0
#define s_144eaa070_0 s_140064010_0
#define s_144eaa140_1 s_140064010_0
#define s_144eaa110_0 s_140402b00_34
#define s_144eaa140_34 s_1405fda70_40
#define s_144eaa140_36 s_140a14bf0_36
#define s_144eaa140_37 s_140003730_35
#define s_144eaa140_38 s_140001440_34
#define s_144eaa140_39 s_140003730_35
#define s_144eaa140_40 s_140001440_34
#define s_144eaa140_41 s_14002cc50_32
#define s_144eaa140_43 s_14001a900_38
#define s_144eaa140_44 s_1405cc050_32
#define s_144eaa140_45 s_1403871b0_33
#define s_144eaa140_47 s_14001a900_38
#define s_144eaa140_49 s_14001a900_38

struct s_144eaa140_35 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[32];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eaa140_35) == 184, "");
struct s_144eaa140_42 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eaa140_42) == 56, "");
struct s_144eaa140_46 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eaa140_46) == 56, "");
struct s_144eaa140_48 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eaa140_48) == 56, "");
#define s_144eaa140_0 class_14653e240

struct s_140064010_0;
struct s_140402b00_34;
#define s_144eaa140_0 class_14653e240
struct class_14653e240;
struct s_140064010_0;

void sub_144eaa070(struct s_144eaa070_0 *a1, uint64_t a2);
void sub_144eaa110(struct s_144eaa110_0 *a1);
void sub_144eaa140(struct s_144eaa140_0 *a1, struct s_144eaa140_1 *a2);

#ifdef __cplusplus
}
#endif
