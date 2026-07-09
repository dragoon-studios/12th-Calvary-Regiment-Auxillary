class EGVAR(Memento,Base): ACE_ItemCore {
    author = AUTHOR;
    scope = 2;
    scopeArsenal = 2;
    mass = 2;
};
class EGVAR(Memento,Photo_dog): EGVAR(Memento,Base) {
    displayName = "Photo of a Dog";
    picture = QPATHTOEF(factions,data\mementos\dog.paa);
    descriptionShort = "A personal photo of a dog. The dog looks happy and well-cared for, but the photo is muddy and faded";
};
class EGVAR(Memento,Photo_dog2): EGVAR(Memento,Photo_dog) {
    picture = QPATHTOEF(factions,data\mementos\dog2.paa);
    descriptionShort = "A personal photo of a dog sitting in a porch. The photo has a muddy smudge on the corner and is slightly faded";
};
class EGVAR(Memento,Photo_dog3): EGVAR(Memento,Photo_dog) {
    picture = QPATHTOEF(factions,data\mementos\dog3.paa);
    descriptionShort = "A personal photo of a dog. The dog is looking up at the camera. The photo has a bloodstain on the corner";
};
class EGVAR(Memento,Photo_cat): EGVAR(Memento,Base) {
    displayName = "Polaroid of a Cat";
    picture = QPATHTOEF(factions,data\mementos\cat.paa);
    descriptionShort = "A personal photo of a cat. The cat is fast asleep. The photo is slightly scratched";
};
class EGVAR(Memento,Photo_cat2): EGVAR(Memento,Photo_cat) {
    picture = QPATHTOEF(factions,data\mementos\cat2.paa);
    descriptionShort = "A personal photo of a cat. There is a huge bloodstain on the photo, making it hard to see the cat";
};
class EGVAR(Memento,Photo_cat3): EGVAR(Memento,Photo_cat) {
    picture = QPATHTOEF(factions,data\mementos\cat3.paa);
    descriptionShort = "A personal photo of a cat. The cat is looking at the camera";
};
class EGVAR(Memento,Photo_woman): EGVAR(Memento,Base) {
    displayName = "Photo of a Woman";
    picture = QPATHTOEF(factions,data\mementos\woman.paa);
    descriptionShort = "A personal photo of a woman. The woman is smiling and looks happy. The photo is slightly faded";
};
class EGVAR(Memento,Photo_man): EGVAR(Memento,Base) {
    displayName = "Photo of a Man";
    picture = QPATHTOEF(factions,data\mementos\man.paa);
    descriptionShort = "A personal photo of a man. The man is smiling and looks happy. The photo is slightly scratched";
};
class EGVAR(Memento,childdrawing): EGVAR(Memento,Base) {
    displayName = "Child's Drawing";
    picture = QPATHTOEF(factions,data\mementos\drawing.paa);
    descriptionShort = "A child's drawing. It appears to be an image of a father and child holding hands. The drawing is slightly crumpled and faded";
};
class EGVAR(Memento,syringe): EGVAR(Memento,Base) {
    displayName = "Used Syringe";
    picture = QPATHTOEF(factions,data\mementos\syringe.paa);
    descriptionShort = "A syringe. It is empty and has been used. I wonder what it was used for";
};
class EGVAR(Memento,woodensculpture): EGVAR(Memento,Base) {
    displayName = "Wooden Sculpture";
    picture = QPATHTOEF(factions,data\mementos\woodensculpture.paa);
    descriptionShort = "A small wooden sculpture. It looks to be a simple carving of a wolf howling";
};
class EGVAR(Memento,tooth): EGVAR(Memento,Base) {
    displayName = "Tooth";
    picture = QPATHTOEF(factions,data\mementos\tooth.paa);
    descriptionShort = "A tooth. I wonder who it used to belong to...";
};
class EGVAR(Memento,letter): EGVAR(Memento,Base) {
    displayName = "Unopened Letter";
    picture = QPATHTOEF(factions,data\mementos\letter.paa);
    descriptionShort = "An unopened letter. I probably shouldn't open it, but I wonder what it says";
};