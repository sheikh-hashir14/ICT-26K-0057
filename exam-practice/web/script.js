let pic = document.getElementById("pfp");

function changeImg(){
    if(pic.src.includes("logo.jpg")){
    pic.src="pic2.jpg";
    }
    else{
        pic.src="pic1.jpg"
    }
}

pic.addEventListener("click", changeImg)